#!/usr/bin/env python3
"""Extract the overlays of BOOT.BIN from DATA.BIN and check them.

DATA.BIN (PSP_GAME/USRDIR, extracted to orig/<version>/ by tools/extract.py) is a
pack of files in 2048-byte sectors, encrypted. Everything below is read from the
game's own loader in BOOT.BIN (ULES01213 addresses, all matched in src/):

- func_0884D878 opens DATA.BIN, reads its first 0x6808 bytes, seeds the cipher with
  0 (func_0884EC3C) and decrypts them (func_0884EA1C); then it reads and decrypts the
  next 0x1968 bytes with the same cipher state.
- The first block is a table of u32 start sectors, one per file plus a last entry
  equal to the sector count of DATA.BIN: file i spans sectors t[i] to t[i + 1].
- The second block is a list of (file index, byte size) pairs: the exact size of
  some files.
- func_0884E998 decrypts a read at byte offset `pos` of DATA.BIN with the cipher
  seeded by `pos >> 11` (the sector number) when the request asks for it.
- The cipher (func_0884EA1C, func_0884EC3C, func_0884ECAC): each byte goes through
  the 256-byte table at D_0899A018, then each little-endian word is XORed with the
  next value of two Lehmer generators, a = a * 0x7F8D % 65521 and
  b = b * 0x2345 % 65497, combined as (b << 16) + a. The seed gives a (low half)
  and b (high half); a zero half becomes 0x7F8D or 0x2345.

The overlay files start with a 0x40-byte header ("MWo3", section index, load
address, code size, data size, bss size, two addresses, name at +0x20); the header
is loaded with the file, at the load address. Each one is checked against the empty
section and program header that BOOT.BIN keeps for it: name, load address, and
memory size = file size + bss rounded up to 0x80.

Usage:
  py -3.13 tools/overlays.py                 # extract to orig/<version>/overlays/, check SHA-1
  py -3.13 tools/overlays.py --write-sha1    # (re)write config/<version>/overlays.sha1
  py -3.13 tools/overlays.py --list          # print the overlays found
"""

import argparse
import hashlib
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SECTOR = 0x800

# Per version: vram of the byte table, sizes of the two header blocks (read by the
# loader, see above) and the vram / file offset of program header 0.
VERSIONS = {
    "ULES01213": {
        "table": 0x0899A018,
        "starts_size": 0x6808,
        "sizes_size": 0x1968,
        "text_vram": 0x08804000,
        "text_offset": 0x25B4,
    },
}

OVERLAY_MAGIC = b"MWo3"
OVERLAY_HEADER = 0x40


class Cipher:
    """The DATA.BIN cipher of BOOT.BIN (func_0884EC3C, func_0884ECAC, func_0884EA1C)."""

    def __init__(self, table: bytes, seed: int):
        self.table = table
        self.a = (seed & 0xFFFF) or 0x7F8D
        self.b = ((seed >> 16) & 0xFFFF) or 0x2345

    def next(self) -> int:
        self.a = (self.a * 0x7F8D & 0xFFFFFFFF) % 65521
        self.b = (self.b * 0x2345 & 0xFFFFFFFF) % 65497
        return ((self.b << 16) + self.a) & 0xFFFFFFFF

    def decrypt(self, data: bytes) -> bytes:
        out = bytearray(data.translate(self.table))
        words = len(out) // 4
        values = struct.unpack_from(f"<{words}I", out)
        struct.pack_into(f"<{words}I", out, 0, *(v ^ self.next() for v in values))
        return bytes(out)


def elf_overlays(boot: bytes) -> list[tuple[str, int, int]]:
    """(name, address, memory size) of each overlay slot, in program header order."""
    phoff, shoff = struct.unpack_from("<II", boot, 0x1C)
    phnum, _, shnum, shstrndx = struct.unpack_from("<HHHH", boot, 0x2C)

    def section(i):
        return struct.unpack_from("<10I", boot, shoff + 40 * i)

    strings = section(shstrndx)[4]

    def name(offset):
        start = strings + offset
        return boot[start:boot.index(b"\0", start)].decode("ascii")

    names = [name(section(i)[0]) for i in range(shnum)]
    names = [n for n in names if n.endswith((".ovl", ".elf")) and not n.startswith(".rel")]
    segments = [struct.unpack_from("<8I", boot, phoff + 32 * i) for i in range(1, phnum)]
    if len(names) != len(segments):
        sys.exit(f"{len(names)} overlay sections for {len(segments)} empty program headers")
    return [(n, seg[2], seg[5]) for n, seg in zip(names, segments)]


def read_overlays(version: str, boot: bytes, data_path: Path) -> list[dict]:
    info = VERSIONS[version]
    start = info["table"] - info["text_vram"] + info["text_offset"]
    table = boot[start:start + 256]
    slots = elf_overlays(boot)

    with data_path.open("rb") as f:
        cipher = Cipher(table, 0)
        starts_raw = cipher.decrypt(f.read(info["starts_size"]))
        sizes_raw = cipher.decrypt(f.read(info["sizes_size"]))
        sectors = data_path.stat().st_size // SECTOR
        starts = struct.unpack(f"<{len(starts_raw) // 4}I", starts_raw)
        if starts[-1] != sectors or any(a > b for a, b in zip(starts, starts[1:])):
            sys.exit(f"{data_path.name}: the sector table does not decrypt (version mismatch?)")
        sizes = dict(struct.iter_unpack("<II", sizes_raw))

        found = []
        for index in range(len(starts) - 1):
            first = starts[index]
            f.seek(first * SECTOR)
            head = Cipher(table, first).decrypt(f.read(OVERLAY_HEADER))
            if head[:4] != OVERLAY_MAGIC:
                continue
            slot, address, text, data, bss = struct.unpack_from("<5I", head, 4)
            name = head[0x20:0x40].split(b"\0")[0].decode("ascii")
            size = OVERLAY_HEADER + text + data
            problems = []
            if sizes.get(index) != size:
                problems.append(f"file size {sizes.get(index)} in the table, header says {size}")
            if not 1 <= slot <= len(slots):
                problems.append(f"slot {slot} out of range")
            else:
                slot_name, slot_address, memsz = slots[slot - 1]
                if (slot_name, slot_address) != (name, address):
                    problems.append(f"slot {slot} is {slot_name} at {slot_address:#x}")
                if (size + bss + 0x7F) & ~0x7F != memsz:
                    problems.append(f"memory size {memsz:#x}, file {size:#x} + bss {bss:#x}")
            if problems:
                sys.exit(f"{name} (file {index}): " + "; ".join(problems))
            f.seek(first * SECTOR)
            body = Cipher(table, first).decrypt(f.read((size + 3) & ~3))[:size]
            found.append({"slot": slot, "name": name, "file": index, "address": address,
                          "text": text, "data": data, "bss": bss, "body": body})

    found.sort(key=lambda o: o["slot"])
    missing = [s[0] for i, s in enumerate(slots, 1) if i not in {o["slot"] for o in found}]
    if missing:
        print(f"not in {data_path.name}: {', '.join(missing)}")
    return found


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__,
                                     formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("-v", "--version", default="ULES01213", choices=VERSIONS)
    parser.add_argument("--list", action="store_true", help="print the overlays, write nothing")
    parser.add_argument("--write-sha1", action="store_true",
                        help="write config/<version>/overlays.sha1 instead of checking it")
    args = parser.parse_args()

    orig = ROOT / "orig" / args.version
    boot = (orig / "BOOT.BIN").read_bytes()
    data_path = orig / "DATA.BIN"
    if not data_path.exists():
        sys.exit(f"{data_path.relative_to(ROOT)} missing: run tools/extract.py")
    overlays = read_overlays(args.version, boot, data_path)

    if args.list:
        for o in overlays:
            print(f"{o['slot']:3} {o['name']:22} file {o['file']:4}  {o['address']:#010x}"
                  f"  text {o['text']:#8x}  data {o['data']:#7x}  bss {o['bss']:#7x}")
        print(f"{len(overlays)} overlays")
        return

    out_dir = orig / "overlays"
    out_dir.mkdir(exist_ok=True)
    lines = []
    for o in overlays:
        (out_dir / o["name"]).write_bytes(o["body"])
        lines.append(f"{hashlib.sha1(o['body']).hexdigest()}  {o['name']}")

    sha1_file = ROOT / "config" / args.version / "overlays.sha1"
    if args.write_sha1:
        sha1_file.write_text("\n".join(lines) + "\n", newline="\n")
        print(f"{len(lines)} overlays written to {out_dir.relative_to(ROOT)}, "
              f"{sha1_file.relative_to(ROOT)} updated")
        return
    if not sha1_file.exists():
        sys.exit(f"{sha1_file.relative_to(ROOT)} missing (--write-sha1 creates it)")
    expected = sha1_file.read_text().splitlines()
    if expected != lines:
        bad = sorted(set(lines) ^ set(expected))
        sys.exit(f"overlays differ from {sha1_file.name}: {bad[:4]}")
    print(f"{len(lines)} overlays: OK")


if __name__ == "__main__":
    main()
