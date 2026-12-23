#!/usr/bin/env python3
"""Make the corrected copy of Sony's GCC 3.3.3 used by src/gcc3_ins.

  python tools/patch_gcc333.py <psp-gcc-1.3.1 folder> <output folder>

The graphics library of BOOT.BIN clears the top 8 bits of a word (`x & 0xFFFFFF`) with
`ins x, $zero, 24, 8`; the available compiler, psp-gcc-1.3.1, writes `ext y, x, 0, 24`.
Hypothesis (notes/SPLITS.md): the library was built by a later version of it, which is
not available. This script copies the folder of psp-gcc-1.3.1 and changes one
instruction pattern of its `cc1`, `extzv_allegrex_insn` (unsigned bit-field extraction):

- field at bit 0: input and output in the same register, written
  `ins x, $zero, size, 32 - size`;
- field elsewhere: unchanged, `ext y, x, pos, size`.

Only this script is in the repository, not the compiler (downloaded by the build).
The input is checked by its SHA-256. linux32_cc.py caches a compiler by its folder name
in WSL: a change of the patch needs a new name (`linux32_name` in decomp.toml).
"""

import hashlib
import shutil
import struct
import sys
import tempfile
from pathlib import Path

CC1 = "lib/gcc-lib/psp/3.3.3+allegrex-2.2.1-psp-1.3.1/cc1"
CC1_SHA256 = "1ee49eca0c5d0d24b818b21fd2cd395c45a50416cdc26ea293964ee2b9e88452"

BASE = 0x08048000            # address of offset 0 (one segment holds all that is changed)
OUTPUT_333 = 0x08137190      # output function of the pattern
OUTPUT_333_SIZE = 164
INSN_DATA = 0x0827D780       # table of the patterns, 20 bytes each
INSN = 333
GEN_CONST_INT = 0x080B73C8   # gen_rtx_CONST_INT (mode, 64-bit value)
EXT_TEMPLATE = 0x08277807    # "ext\t%0,%1,%3,%2"


def u32(data, address):
    return struct.unpack_from("<I", data, address - BASE)[0]


def patch(data):
    entry = INSN_DATA + 20 * INSN
    if u32(data, entry + 4) != OUTPUT_333 or u32(data, entry + 16) != 0x03010004:
        sys.exit("patch_gcc333.py: unexpected pattern table")
    operands = u32(data, entry + 12)
    table = bytearray(data[operands - BASE:operands - BASE + 48])  # 4 operands of 12 bytes

    # The new output function, then its data, all in the place of the old function
    # (operands: 0 output, 1 input, 2 size, 3 position).
    code = bytearray()

    def add(hexa):
        code.extend(bytes.fromhex(hexa))

    add("55 89e5")               # push ebp; mov ebp, esp
    add("8b5508 8b420c")         # edx = operands; eax = operands[3]
    add("83780400 7500")         # position != 0: ext
    to_ext = [len(code)]
    add("8b4208 b920000000")     # eax = operands[2]; ecx = 32
    add("2b4804 7400")           # ecx -= size; 0: ext
    to_ext.append(len(code))
    add("6a00 51 6a00 e8")       # operands[4] = gen_rtx_CONST_INT(VOIDmode, ecx)
    code.extend(struct.pack("<i", GEN_CONST_INT - (OUTPUT_333 + len(code) + 4)))
    add("83c40c 8b5508 894210")
    add("b8")                    # return the `ins` template
    ins_at = len(code)
    add("00000000 c9 c3")
    for at in to_ext:
        code[at - 1] = len(code) - at
    add("b8")                    # return the `ext` template
    code.extend(struct.pack("<I", EXT_TEMPLATE))
    add("c9 c3")

    def string(text):
        at = OUTPUT_333 + len(code)
        code.extend(text.encode() + b"\0")
        return at

    struct.pack_into("<I", code, ins_at, string("ins\t%0,%.,%2,%4"))
    # Two alternatives: position 0 (J) with a tied input, position 1-65535 (P) as before.
    for operand, constraint in ((0, "=d,d"), (1, "0,d"), (3, "J,P")):
        struct.pack_into("<I", table, 12 * operand + 4, string(constraint))
    code.extend(b"\0" * (-len(code) % 4))
    table_at = OUTPUT_333 + len(code)
    code.extend(table)
    if len(code) > OUTPUT_333_SIZE:
        sys.exit("patch_gcc333.py: no room")
    code.extend(b"\xcc" * (OUTPUT_333_SIZE - len(code)))
    data[OUTPUT_333 - BASE:OUTPUT_333 - BASE + OUTPUT_333_SIZE] = code
    struct.pack_into("<I", data, entry + 12 - BASE, table_at)
    struct.pack_into("<I", data, entry + 16 - BASE, 0x03020004)  # two alternatives


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    source, output = Path(sys.argv[1]), Path(sys.argv[2])
    if source.resolve() == output.resolve():
        sys.exit("patch_gcc333.py: the two folders are the same")
    data = bytearray((source / CC1).read_bytes())
    if hashlib.sha256(data).hexdigest() != CC1_SHA256:
        sys.exit(f"patch_gcc333.py: {source / CC1} is not the expected file")
    patch(data)
    output.parent.mkdir(parents=True, exist_ok=True)
    work = Path(tempfile.mkdtemp(prefix=output.name + ".", dir=output.parent))
    shutil.copytree(source, work, dirs_exist_ok=True)
    (work / CC1).write_bytes(data)  # keeps the mode of the copied file
    (work / "bin" / "psp-gcc").touch()  # the output ninja looks at: newer than its inputs
    if output.exists():
        shutil.rmtree(output)
    work.chmod(0o755)
    work.rename(output)


if __name__ == "__main__":
    main()
