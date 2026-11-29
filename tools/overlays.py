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
  py -3.13 tools/overlays.py --add cont_task option_task
                                             # build these overlays: splat config,
                                             # decomp.toml module, build.sha1 line

--add reads the extracted overlay (orig/<version>/overlays/<name>.ovl) and writes
config/<version>/splat.<name>.yaml: one code segment at the load address with the
header as `bin` (linked first), the code as `asm`, the data, the bss. Code and data
each start on a 0x80 boundary in memory; the bytes skipped must be zero (else --add
stops) and become `pad` pieces. It does not overwrite a config that exists.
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
SECTION_ALIGN = 0x80  # code and data of an overlay start on this boundary in memory

YAML = """\
# splat config for the overlay {name}.ovl ({version}), written by tools/overlays.py --add
#
# Extracted from PSP_GAME/USRDIR/DATA.BIN by tools/overlays.py (notes/OVERLAYS.md).
# Loaded as is at {address:#010x}, program header {slot} of BOOT.BIN:
{layout}
# The symbol files of BOOT.BIN name its functions called from here. splat reports
# them as "Unable to determine a segment": expected, they are outside this overlay
# and go to the undefined_*_auto files for ld. The global range below makes splat
# name the other addresses it loads (BOOT.BIN data: D_089CC438) instead of writing
# them as numbers, so that C units can use them by name.
options:
  platform: psp
  basename: {name}
  base_path: ../..
  target_path: orig/{version}/overlays/{name}.ovl
  compiler: GCC # splat output style only; the compiler is Metrowerks (notes/COMPILER.md)
  ld_script_path: build/{version}/{name}.ld
  asm_path: asm/{version}/{name}
  src_path: src
  build_path: build/{version}
  asset_path: build/{version}/bin
  cache_path: build/{version}/.splat_cache_{name}
  symbol_addrs_path:
    - config/{version}/symbol_addrs.boot.txt
    - config/{version}/symbol_addrs.txt
  undefined_funcs_auto_path: build/{version}/{name}.undefined_funcs_auto.txt
  undefined_syms_auto_path: build/{version}/{name}.undefined_syms_auto.txt
  # symbols outside this overlay: func_08890144, D_089CC438, as in BOOT.BIN; the
  # overlay's own ones carry its name (format of the code segment below)
  symbol_name_format: $VRAM
  symbol_name_format_no_rom: $VRAM
  add_set_gp_64: false
  global_vram_start: 0x08800000
  global_vram_end: 0x0A000000
  section_order: [.text, .rodata, .data, .bss]
  find_file_boundaries: false
  migrate_rodata_to_functions: true
  disassemble_all: true
  disasm_unknown: true
  use_legacy_include_asm: false
  asm_jtbl_label_macro: jlabel
  ld_bss_is_noload: true
  ld_align_segment_vram_end: false
  ld_align_section_vram_end: false
  ld_generate_symbol_per_data_segment: true
  create_undefined_funcs_auto: true
  create_undefined_syms_auto: true
  string_encoding: ASCII
  data_string_encoding: ASCII
  rodata_string_guesser_level: 2
  data_string_guesser_level: 2

segments:
  - name: {name}
    type: code
    # func_09A5F280_<overlay>: overlays of one slot share addresses
    symbol_name_format: $VRAM_$SEG
    start: 0x0
    vram: 0x{address:08X}
    bss_size: {bss:#x}
    subalign: null
    align: 4
    subsegments:
{pieces}

  - [{size:#x}]
"""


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


def overlay_layout(name: str, body: bytes) -> tuple[dict, list[str], list[str]]:
    """Header fields, layout comment lines and splat subsegments of one overlay."""
    if body[:4] != OVERLAY_MAGIC:
        sys.exit(f"{name}: not an MWo3 overlay")
    slot, address, text, data, bss = struct.unpack_from("<5I", body, 4)
    size = OVERLAY_HEADER + text + data
    if size != len(body):
        sys.exit(f"{name}: header says {size:#x} bytes, the file has {len(body):#x}")
    text_end = OVERLAY_HEADER + text

    def aligned(offset):
        return (address + offset + SECTION_ALIGN - 1) // SECTION_ALIGN * SECTION_ALIGN - address

    code_start = min(aligned(OVERLAY_HEADER), text_end)
    data_start = min(aligned(text_end), size)
    for start, end, what in ((OVERLAY_HEADER, code_start, "code"), (text_end, data_start, "data")):
        if any(body[start:end]):
            sys.exit(f"{name}: bytes {start:#x}-{end:#x} before the {what} are not zero")

    def vram(offset):
        return f"{address + offset:08X}"

    pieces = [f"      - {{ start: 0x000, type: bin, name: {name}_header, linker_section_order: .text }}"]
    layout = ["#   0x000  MWo3 header (0x40 bytes)"]
    if code_start > OVERLAY_HEADER:
        pieces.append(f"      - [{OVERLAY_HEADER:#05x}, pad, pad_{vram(OVERLAY_HEADER)}]")
        layout.append(f"#   {OVERLAY_HEADER:#05x}  padding (code aligned to {SECTION_ALIGN:#x} in memory)")
    if text_end > code_start:
        pieces.append(f"      - [{code_start:#05x}, asm, text_{vram(code_start)}]")
        layout.append(f"#   {code_start:#05x}  code")
    if data_start > text_end:
        pieces.append(f"      - [{text_end:#05x}, pad, pad_{vram(text_end)}]")
        layout.append(f"#   {text_end:#05x}  padding (data aligned to {SECTION_ALIGN:#x})")
    if size > data_start:
        pieces.append(f"      - [{data_start:#05x}, data, data_{vram(data_start)}]")
        layout.append(f"#   {data_start:#05x}  data")
    layout.append(f"#   {size:#05x}  end of the file" + (f"; {bss:#x} bytes of bss follow" if bss else ""))
    if bss:
        pieces.append(f"      - {{ start: {size:#05x}, type: bss, vram: 0x{vram(size)}, name: bss_{vram(size)} }}")
    info = {"slot": slot, "address": address, "bss": bss, "size": size}
    return info, layout, pieces


def add_overlays(version: str, names: list[str]) -> None:
    """Write the splat config of each overlay, its decomp.toml module and its
    build.sha1 line (from overlays.sha1)."""
    config = ROOT / "config" / version
    sums = {}
    for line in (config / "overlays.sha1").read_text().splitlines():
        if line.strip():
            digest, file = line.split()
            sums[file] = digest
    toml_path = ROOT / "decomp.toml"
    toml = toml_path.read_text(encoding="utf-8")
    build_sha1 = config / "build.sha1"
    checks = build_sha1.read_text()
    for name in names:
        name = name.removesuffix(".ovl")
        yaml_path = config / f"splat.{name}.yaml"
        if yaml_path.exists():
            sys.exit(f"{yaml_path.relative_to(ROOT)} exists: not overwritten")
        ovl = ROOT / "orig" / version / "overlays" / f"{name}.ovl"
        if not ovl.exists():
            sys.exit(f"{ovl.relative_to(ROOT)} missing: run tools/overlays.py")
        info, layout, pieces = overlay_layout(name, ovl.read_bytes())
        yaml_path.write_text(YAML.format(name=name, version=version, layout="\n".join(layout),
                                         pieces="\n".join(pieces), **info), newline="\n")
        if f"[modules.{name}]" not in toml:
            # right after the key lines of the last module block
            lines = toml.split("\n")
            last = max(i for i, x in enumerate(lines) if x.startswith("[modules."))
            end = last + 1
            while end < len(lines) and lines[end].strip() and not lines[end].startswith(("#", "[")):
                end += 1
            block = [f"[modules.{name}]", f"file = \"overlays/{name}.ovl\"",
                     f"splat = \"splat.{name}.yaml\"", "relocatable = false",
                     "section_align = { \".text\" = 8, \".rodata\" = 8 }  # notes/OVERLAYS.md"]
            toml = "\n".join(lines[:end] + [""] + block + lines[end:])
        line = f"{sums[name + '.ovl']}  build/{version}/overlays/{name}.ovl"
        if line not in checks:
            checks = checks.rstrip("\n") + "\n" + line + "\n"
        print(f"{name}: {yaml_path.relative_to(ROOT).as_posix()}, decomp.toml module, build.sha1 line")
    toml_path.write_text(toml, encoding="utf-8", newline="\n")
    build_sha1.write_text(checks, newline="\n")


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__,
                                     formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("-v", "--version", default="ULES01213", choices=VERSIONS)
    parser.add_argument("--list", action="store_true", help="print the overlays, write nothing")
    parser.add_argument("--write-sha1", action="store_true",
                        help="write config/<version>/overlays.sha1 instead of checking it")
    parser.add_argument("--add", nargs="+", metavar="NAME",
                        help="write the splat config, decomp.toml module and build.sha1 line of these overlays")
    args = parser.parse_args()
    if args.add:
        add_overlays(args.version, args.add)
        return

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
