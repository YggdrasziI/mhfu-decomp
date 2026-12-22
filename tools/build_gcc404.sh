#!/bin/sh
# Build psp-gcc-4.0.4a, the compiler of src/gcc404 (notes/COMPILER.md), in
# $HOME/lbp-gcc4: GNU GCC 4.0.4 and public Allegrex patches, all at pinned versions.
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
#   - the assembler is the one of the decomp.me archive psp-gcc-1.3.1.
set -eu
KIT_COMMIT=754764d14759c58969bfe29cdc9ab5346255b7ee    # Jstar269/LBP-PSP-Decomp
DIFFS_COMMIT=aa78c2757fdf481a760063ef729075412d591814  # YggdrasziI/invizimals-decomp
PSPDEV_TAG=v20261001                                   # pspdev/pspdev release

ROOT=$HOME/lbp-gcc4
AS_KIT=$HOME/hst-gcc/psp-gcc-1.3.1  # where the kit looks for it
if [ -x "$ROOT/psp-gcc-4.0.4a/bin/psp-gcc" ]; then
    echo "$ROOT/psp-gcc-4.0.4a is already there"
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
