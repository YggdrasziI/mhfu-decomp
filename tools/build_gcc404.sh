#!/bin/sh
# Build psp-gcc-4.0.4a-mhfu2, the compiler of src/gcc404, src/newlib-1.12.0 and
# src/gcc-4.0.4 (notes/COMPILER.md), in $HOME/lbp-gcc4: GNU GCC 4.0.4 and public Allegrex patches, all at pinned versions.
# Linux only (WSL on Windows); a few minutes. Used by the CI too.
#
#   sh tools/build_gcc404.sh        from the root of the project
#
# Needs: git, python3 with the requests module, wget, gpgv, patch, bzip2, file, a C
# compiler and make, bison, flex, texinfo, libgmp-dev, libmpfr-dev, and the 32-bit C library (libc6:i386) for
# the assembler. Nothing of those projects is copied here (notes/PROVENANCE.md):
#   - the build kit of LBP-PSP-Decomp (its build 4.0.4c) fetches and checks the GNU
#     sources, and the pspdev binutils it needs to configure;
#   - invizimals-decomp has the diffs from 4.0.4c to 4.0.4a;
#   - this project changes the multiplier, the largest alignment and `abs` (below);
#   - the assembler is the one of the decomp.me archive psp-gcc-1.3.1.
set -eu
KIT_COMMIT=754764d14759c58969bfe29cdc9ab5346255b7ee    # Jstar269/LBP-PSP-Decomp
DIFFS_COMMIT=aa78c2757fdf481a760063ef729075412d591814  # YggdrasziI/invizimals-decomp
PSPDEV_TAG=v20261001                                   # pspdev/pspdev release

ROOT=$HOME/lbp-gcc4
AS_KIT=$HOME/hst-gcc/psp-gcc-1.3.1  # where the kit looks for it
NAME=psp-gcc-4.0.4a-mhfu2
if [ -x "$ROOT/$NAME/bin/psp-gcc" ]; then
    echo "$ROOT/$NAME is already there"
    exit 0
fi
TMP=$(mktemp -d)
trap 'rm -rf "$TMP"' EXIT
JOBS=${JOBS:-$(nproc)}
export JOBS

if [ ! -d "$AS_KIT" ]; then
    python3 tools/psp/download_tool.py compiler psp-gcc-1.3.1 --path "$AS_KIT"
    chmod -R u+x "$AS_KIT"
fi
# fetch <directory> <repository> <commit> <path>
fetch() {
    git init -q "$1"
    git -C "$1" remote add origin "https://github.com/$2.git"
    git -C "$1" fetch -q --depth 1 origin "$3"
    git -C "$1" checkout -q FETCH_HEAD -- "$4"
}
fetch "$TMP/kit" Jstar269/LBP-PSP-Decomp "$KIT_COMMIT" toolchain/gcc4
fetch "$TMP/diffs" YggdrasziI/invizimals-decomp "$DIFFS_COMMIT" tools/gcc
mkdir "$TMP/pspdev"
wget -q -O "$TMP/pspdev.tar.gz" \
    "https://github.com/pspdev/pspdev/releases/download/$PSPDEV_TAG/pspdev-ubuntu-latest-x86_64.tar.gz"
tar -xzf "$TMP/pspdev.tar.gz" -C "$TMP/pspdev" --strip-components=1

PSPDEV_BIN=$TMP/pspdev/bin LBP_GCC4_DL=$TMP/dl LBP_GCC4_WORK=$TMP/work \
    sh "$TMP/kit/toolchain/gcc4/build.sh" 4.0.4c
LBP_GCC4_WORK=$TMP/work sh "$TMP/diffs/tools/gcc/build_404a.sh"

# generic.md makes mfhi, mflo, mthi and mtlo hold the multiplier for 3 cycles each: the
# original code never waits after one. A multiplication holds it for its 5 cycles
# (notes/COMPILER.md)
TREE=$TMP/work/psp-gcc-4.0.4a
SCHED=$TREE/gcc-4.0.4/gcc/config/mips/allegrex-sched.md
cat >> "$SCHED" <<'EOF'
(define_insn_reservation "alg_hilo" 1
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "mthilo,mfhilo"))
  "alu")
EOF
sed -i '/^(define_insn_reservation "alg_imul" 5$/,/^  "alu")$/s/^  "alu")$/  "alu+imuldiv*5")/' "$SCHED"
grep -q '^  "alu+imuldiv\*5")$' "$SCHED" || { echo "allegrex-sched.md: no such lines"; exit 1; }
# abs of an integer: `negu` and `max`, not the branch of the generic MIPS pattern
MIPS_MD=$TREE/gcc-4.0.4/gcc/config/mips/mips.md
sed -i '/(abs:GPR (match_operand:GPR 1/{n;s/"!TARGET_MIPS16"/"!TARGET_MIPS16 \&\& !TARGET_ALLEGREX"/}' "$MIPS_MD"
grep -A1 '(abs:GPR (match_operand:GPR 1' "$MIPS_MD" | grep -q TARGET_ALLEGREX || { echo "mips.md: no such line"; exit 1; }
# largest alignment: 16 bytes, as the quadwords of the VFPU, not 8: it decides whether the
# offset of a field is added before or after the index of an array (notes/COMPILER.md)
MIPS_H=$TREE/gcc-4.0.4/gcc/config/mips/mips.h
sed -i 's/^#define BIGGEST_ALIGNMENT LONG_DOUBLE_TYPE_SIZE$/#define BIGGEST_ALIGNMENT 128/' "$MIPS_H"
grep -q '^#define BIGGEST_ALIGNMENT 128$' "$MIPS_H" || { echo "mips.h: no such line"; exit 1; }
(cd "$TREE/build/gcc" && make -j"$JOBS" cc1 cc1plus MAKEINFO=true \
    CFLAGS="-O1 -g0 -std=gnu89 -fcommon -fpermissive -w -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=0" \
    > ../make-mhfu.log 2>&1) || { tail -20 "$TREE/build/make-mhfu.log"; exit 1; }
cp -a "$ROOT/psp-gcc-4.0.4a" "$ROOT/$NAME.new"
cp "$TREE/build/gcc/cc1" "$TREE/build/gcc/cc1plus" "$ROOT/$NAME.new/libexec/gcc/psp/4.0.4/"
mv "$ROOT/$NAME.new" "$ROOT/$NAME"
echo "BUILD_OK $NAME"
