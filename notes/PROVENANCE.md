# Provenance of reused code and data

Every file, function or data set taken from another project, with the project, its
commit, its license and the changes made.

## Shared tools (`tools/psp/`)

The [psp-decomp-tools](https://github.com/YggdrasziI/psp-decomp-tools) submodule, the
owner's own project (CC0-1.0); its README lists the provenance of each tool.

## Build scripts (`tools/`)

| Our file | Source | Changes |
|---|---|---|
| `tools/configure.py` | the owner's jd-tlf-decomp project (CC0-1.0) | modules and versions from `decomp.toml`, relocation step only for PRX modules, Metrowerks compiler |
| `tools/extract.py` | the owner's jd-tlf-decomp project (CC0-1.0) | versions and files of this game |

`LICENSE` (CC0-1.0) is the same as the sibling projects'.

## pspsdk structures (`include/psp_utility.h`)

The parameters of the savedata and message dialogs of the system, with their field names, follow
[pspsdk](https://github.com/pspdev/pspsdk) (`src/utility/psputility.h`, `psputility_savedata.h`,
`psputility_msgdialog.h` and `psptypes.h`; BSD license, read on 2026-12-24). Declarations only, written with plain types;
enumerations became `int`, `st_size` is signed as the game compares it, and 0x80 bytes were added at the end of the message
parameters, which the game gives as 0x2C4 bytes. Evidence: the game passes them to `sceUtilitySavedataInitStart` and
`sceUtilityMsgDialogInitStart` with the sizes 0x600 and 0x2C4, and clears each of the smaller ones with its exact size.

## IJG JPEG library, release 6b (`src/jpeg-6b/`)

The game links the Independent JPEG Group's library. Evidence (2026-11-20): the
unmodified sources of release 6b, built with the project's compiler, give the
original code byte for byte - all 4 functions of `jcomapi.c` at 0x088DE804, 6 of the
9 functions of `jdapimin.c` from 0x088DE8EC and 3 of the 6 of `jdapistd.c` from
0x088DEF50, each following the previous one exactly; the other 6 functions are not
in the image (hypothesis: unused, dropped by the original linker).

- Source: `jpegsrc.v6b.tar.gz` from https://www.ijg.org/files/ (SHA-256
  `75c3ec241e9996504fe02a9ed4d12f16b74ade713972f3db9e65ce95cd27e35d`).
- License: the terms of the library's own `README` ("LEGAL ISSUES"), kept unaltered
  in `src/jpeg-6b/README` as they require. Those files stay under these terms, not
  under the project's `LICENSE`. This software is based in part on the work of the
  Independent JPEG Group.
- Build: `-O4,p` (speed) and the settings of `jconfig.h` (`decomp.toml`,
  `[compiler.dir_flags]`).

| Our file | Source | Changes |
|---|---|---|
| `src/jpeg-6b/README`, `jcomapi.c`, `jdapimin.c`, `jdapistd.c`, `jdcoefct.c`, `jdcolor.c`, `jdhuff.c`, `jdinput.c`, `jdmainct.c`, `jdmarker.c`, `jdmaster.c`, `jdmerge.c`, `jdphuff.c`, `jdpostct.c`, `jdsample.c`, `jidctflt.c`, `jidctfst.c`, `jidctint.c`, `jidctred.c`, `jmemmgr.c`, `jquant1.c`, `jquant2.c`, `jutils.c`, `jinclude.h`, `jpeglib.h`, `jpegint.h`, `jerror.h`, `jdhuff.h`, `jdct.h`, `jmemsys.h` | release 6b | none |
| `src/jpeg-6b/jmorecfg.h` | release 6b | one line: `MAX_COMPONENTS` is 4 instead of 10 (the value its own comment gives for builds short on memory). Evidence: with 10, six words of `jdcoefct.c` differ (private structure 0x18 bytes larger) and `jdinput.c`, `jdmainct.c`, `jdsample.c` do not match; with 4 all their functions are byte for byte |
| `src/jpeg-6b/jconfig.h` | not from the distribution: written for this project from the options of its `jconfig.doc` | `boolean` is `unsigned char` (one byte in the original code); `NO_GETENV` (`jinit_memory_mgr` reads no environment variable) |
| `include/libc/*.h` | written for this project | minimal `<stddef.h>`, `<stdlib.h>`, `<stdio.h>`, `<string.h>` for the library sources |

Only the files a linked unit needs are in the repository; any change to a file of
the distribution is listed in this table.

Functions of a file that are not in the image (`[compiler.drop_functions]` of
`decomp.toml`) are removed from the compiled object by `tools/psp/compile.py`; the
source files are not edited for it.

## zlib 1.1.4 (`src/zlib-1.1.4/`)

`download_task.ovl` links the decompression part of zlib, built with its debug
messages. Evidence (2026-12-20): the unmodified sources of release 1.1.4, built with
the project's compiler, give the original code, strings and tables byte for byte at
0x09A5F280-0x09A62D08 (20 functions of eight files, in link order); the version string
"1.1.4" is at 0x09A987A0 and the trace strings ("inflate:   blocks reset") from
0x09A98300 on.

- Source: `zlib-1.1.4.tar.gz` from https://zlib.net/fossils/ (SHA-256
  `9e3e973174f9910fd51539ef9ce94c86a3943d4f897fab8e9adf4b19e6a8291e`).
- License: the zlib license, kept in `src/zlib-1.1.4/zlib.h` and `README`. Those files
  stay under it, not under the project's `LICENSE`.
- Build: `-O4,p`, `DEBUG` (the trace strings are in the image) and `MY_ZCALLOC`
  (`decomp.toml`, `[compiler.dir_flags]`): the game has its own `zcalloc` and `zcfree`,
  func_09A62D70_download_task and func_09A62DD0_download_task, whose addresses
  `inflateInit2_` stores. Library names for code of the game and of its C library are
  in `config/ULES01213/download_task.aliases.ld`.

| Our file | Source | Changes |
|---|---|---|
| `src/zlib-1.1.4/README`, `adler32.c`, `infblock.c`, `infblock.h`, `infcodes.c`, `infcodes.h`, `inffast.c`, `inffast.h`, `inffixed.h`, `inflate.c`, `inftrees.c`, `inftrees.h`, `infutil.c`, `infutil.h`, `zutil.c`, `zutil.h`, `zlib.h`, `zconf.h` | release 1.1.4 | none |
| `include/libc/errno.h`, `stderr` and `fprintf` in `include/libc/stdio.h` | written for this project | `stderr` is the field at +0xC of what func_0880B368 returns (read in `z_error`) |

Functions and data of these files that are not in the image (unused, dropped by the
original linker: hypothesis) are listed in `[compiler.drop_functions]` of `decomp.toml`.

## newlib 1.12.0 (`src/newlib-1.12.0/`)

The C library of `BOOT.BIN` (0x088046E0-0x08811C84) is newlib. Evidence (2026-12-22):
73 unmodified files of release 1.12.0, built with GCC 4.0.4 (`notes/COMPILER.md`), give
the original code byte for byte as whole files, with their constants, in link order
(alphabetical in `libm`, then in `libc`). 1.13.0 and 1.14.0 were compared too: `signal.c`,
`fwalk.c` and `__sfp`, `__sinit` of `findfp.c` match 1.12.0 only.

- Source: `newlib-1.12.0.tar.gz` from https://sourceware.org/pub/newlib/ (SHA-256
  `93ed7c1df0f04656b119745671b08b43befdc0a420b5752ea99ff0057f0238ea`). The paths are those
  of its `newlib/` directory.
- License: permissive ones, listed in `src/newlib-1.12.0/COPYING.NEWLIB`, with the
  notices of the files themselves. These files stay under them, not under the
  project's `LICENSE`.
- Build (`decomp.toml`): `-fno-builtin` (`__ieee754_rem_pio2` calls `fabs`, `powf` calls its
  helpers), `-fshort-wchar` (`_wcsrtombs_r` reads 2-byte characters) and
  `__DYNAMIC_REENT__` (`_REENT` is a call of `__getreent`, 0x0880B368). The allocator keeps 16-byte blocks
  (`MALLOC_ALIGNMENT`), and `mallocr.c` is built once per function, as in newlib's own makefile.
- Names: the functions these files define, call and refer to have their newlib names
  in `symbol_addrs.txt`, used by all the sources of the game.
- Some files are chosen by their place in the link order and the function they call:
  the code of `closer.c`, `sbrkr.c`... or of `fprintf.c` and `fiprintf.c` is the same.

| Our file | Source | Changes |
|---|---|---|
| `libm/math/ef_sqrt.c`, `libm/math/k_cos.c`, `libm/math/k_rem_pio2.c`, `libm/math/k_sin.c`, `libm/math/kf_cos.c`, `libm/math/kf_rem_pio2.c`, `libm/math/kf_sin.c`, `libm/common/s_copysign.c`, `libm/math/s_fabs.c`, `libm/math/s_floor.c`, `libm/math/s_isinf.c`, `libm/math/s_isnan.c`, `libm/common/s_rint.c`, `libm/math/s_sin.c`, `libm/common/sf_copysign.c`, `libm/math/sf_cos.c`, `libm/math/sf_fabs.c`, `libm/common/sf_finite.c`, `libm/math/sf_floor.c`, `libm/math/sf_isnan.c`, `libm/math/sf_sin.c`, `libc/stdlib/atoi.c`, `libc/reent/closer.c`, `libc/errno/errno.c`, `libc/stdio/fflush.c`, `libc/stdio/findfp.c`, `libc/stdio/fprintf.c`, `libc/reent/fstatr.c`, `libc/stdio/fvwrite.c`, `libc/stdio/fwalk.c`, `libc/reent/impure.c`, `libc/reent/lseekr.c`, `libc/stdio/makebuf.c`, `libc/stdlib/malloc.c`, `libc/string/memchr.c`, `libc/string/memcmp.c`, `libc/machine/mips/memcpy.c`, `libc/machine/mips/memset.c`, `libc/stdio/printf.c`, `libc/reent/readr.c`, `libc/reent/sbrkr.c`, `libc/signal/signal.c`, `libc/reent/signalr.c`, `libc/stdio/sprintf.c`, `libc/stdio/stdio.c`, `libc/string/strcat.c`, `libc/string/strchr.c`, `libc/machine/mips/strcmp.c`, `libc/machine/mips/strlen.c`, `libc/string/strcpy.c`, `libc/string/strncasecmp.c`, `libc/string/strncat.c`, `libc/string/strncmp.c`, `libc/machine/mips/strncpy.c`, `libc/string/strrchr.c`, `libc/string/strstr.c`, `libc/stdlib/strtol.c`, `libc/stdlib/wcrtomb.c`, `libc/stdlib/wcsrtombs.c`, `libc/stdlib/wctomb_r.c`, `libc/reent/writer.c`, `libc/stdio/wsetup.c`, `libm/math/e_rem_pio2.c`, `libm/math/ef_pow.c`, `libm/math/ef_rem_pio2.c`, `libm/common/s_scalbn.c`, `libm/common/sf_scalbn.c`, `libm/math/wf_pow.c`, `libc/stdlib/abort.c`, `libc/stdlib/abs.c`, `libc/stdlib/dtoa.c`, `libc/stdlib/mallocr.c`, `libc/stdio/vfprintf.c`, `libm/common/s_matherr.c`, `libc/locale/locale.c`, `libc/stdlib/rand.c` and the headers they include | release 1.12.0 | none |
| `libc/stdlib/atexit.c`, `exit.c` | release 1.12.0 | changed to match the original code, as the head of each file says: `atexit` and `exit` take the reent of func_0880C5A0, `atexit` suspends the interrupts instead of taking a lock, `exit` does not call `__cleanup` |
| `libc/stdlib/mprec.c`, `libc/stdlib/unit_0880D8C4.c` | `libc/stdlib/mprec.c` of 1.12.0 | `hi0bits` and `lo0bits` are `clz` and `ctz`; `Balloc` and `Bfree` are in an object of their own, its file name not known |
| `libc/reent/reent.c` | release 1.12.0 | `_reclaim_reent` also frees the Bigints and the buffers of the open files |
| `libc/stdlib/callocr.c`, `freer.c`, `malloc_r.c`, `reallocr.c` | written for this project | each defines the macros of newlib's `Makefile.am` and includes `mallocr.c` |
| `include/gcc/float.h`, `limits.h`, `newlib.h`, `stdarg.h`, `stddef.h` | written for this project | the compiler's own headers and the one `configure` writes |

Not newlib's: `memmove` (0x0880C1A8, still in assembly; the one of newlib 1.12.0 has another
structure), the first values of a reent (`src/gcc404/unit_0880C874.c`: the assignments of
`_REENT_INIT_PTR`, plus one) and `__getreent` (`src/gcc404/unit_0880B368.c`, written from the assembly: it reads
the thread's block in `$k0`).

## libgcc of GCC 4.0.4 (`src/gcc-4.0.4/`)

The 64-bit and soft-float routines of `BOOT.BIN` (0x08904350-0x08906744) are the libgcc of
GCC 4.0.4. Evidence (2026-12-23): its unmodified sources, built with that compiler and the
flags of its makefile (`notes/COMPILER.md`), give the original code byte for byte, one
object per function, in the order of the makefile's lists, with `__clz_tab`, the constant
of `__floatsidf` and `__thenan_df` in the same order in `.data`.

- Source: `gcc-4.0.4.tar.bz2` of GNU (SHA-256
  `f3fde051c96d2fc084f6f4d6114ce4c1a079fcd1247d947d50a3d1641acafc47`). The paths are those
  of its `gcc/` directory.
- License: GPL-2.0-or-later (`src/gcc-4.0.4/COPYING`); `libgcc2.c`, `libgcc2.h`, `fp-bit.c`
  and `fp-bit.h` with the exception that lets a program be linked with them, `longlong.h`
  without one in its notice. These files stay under it, not under the project's `LICENSE`.

| Our file | Source | Changes |
|---|---|---|
| `libgcc2.c`, `libgcc2.h`, `longlong.h`, `config/fp-bit.c`, `config/fp-bit.h`, `COPYING` | release 4.0.4 | none |
| `libgcc/*.c` | written for this project | one file per object: the macro the makefile gives, then the upstream source |
| `include/*.h` | written for this project | the few settings of the processor that the sources read |

## Compiler of `src/gcc404`

`tools/build_gcc404.sh` downloads and builds GCC 4.0.4 (`notes/COMPILER.md`) at pinned
versions; nothing of these projects is copied into this repository or distributed by it.

| Part | Origin | License |
|---|---|---|
| compiler sources | GNU GCC 4.0.4 release | GPL-2.0-or-later |
| Allegrex patch | ps2dev / pspdev psptoolchain, fetched by the kit | GPL-2.0-or-later |
| build kit, build 4.0.4c | `Jstar269/LBP-PSP-Decomp`, `toolchain/gcc4` | GPL-3.0-or-later |
| diffs to build 4.0.4a | `YggdrasziI/invizimals-decomp`, `tools/gcc` (this project's owner) | GPL-3.0-or-later (`host-qsort`: BSD-3-Clause too) |
| use of the multiplier, largest alignment, `abs` (4.0.4a-mhfu2) | written for this project, in `tools/build_gcc404.sh` | as GCC |
| assembler | decomp.me archive `psp-gcc-1.3.1` | as the other compilers |

## Compiler of `src/gcc3_ins`

`tools/patch_gcc333.py`, written for this project, changes one instruction pattern in a
local copy of the decomp.me archive `psp-gcc-1.3.1` (Sony's GCC 3.3.3). The script holds
only the change; neither the compiler nor its changed copy is in this repository.

## Project documents

`SPEC.md` and `notes/` follow the structure of the owner's sibling projects, rewritten
for this game.
