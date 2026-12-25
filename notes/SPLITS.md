# Region map of `BOOT.BIN` `.text` (ULES01213)

`.text` runs from 0x08804000 to 0x0890DE38 (3572 functions found by splat), then
`.sceStub.text` (system call stubs) to 0x0890E6B8.

## Regions

| Range | Code | Evidence |
|---|---|---|
| 0x08804000 - 0x08811C84 | SDK C library (hypothesis), not Metrowerks | below; contents in "Outer regions" |
| 0x08811C84 - 0x08903A94 | Metrowerks `mwccpsp` (game and engine) | 923 functions linked from C; style markers |
| 0x08903A94 - 0x08906744 | not Metrowerks: SHA-1 (Sony GCC 3.3.3 at `-O3`, and assembly), 64-bit helpers and soft float (GCC 4.0.4) | "Soft-float and 64-bit arithmetic block" below |
| 0x08906744 - 0x08906934 | Metrowerks, one game object (hypothesis) | 3 functions, `$ra` saved first, no exclusive marker; they call game code and `__ptmf_test` (C++ runtime); 2 linked from C (2026-11-14) |
| 0x08906934 - 0x0890BE00 (edge between 0x0890BD68 and 0x0890BE00) | not Metrowerks: start-up code (entry point 0x08906934), GU graphics library | style markers; imports and strings below |
| 0x0890BE00 - 0x0890DE38 | Metrowerks, C++ runtime (hypothesis) | 7 functions linked from C (2026-11-12); `std::exception` strings |

Inside the Metrowerks region, 0x088972A0 - 0x08897E1C is Sony GCC 3.3.3 code, at
`-O3 -G0 -mext` like the graphics library (`src/gcc3`, 2026-12-22): 13 wrappers of the
`__sceSas*` imports, which test the flag D_08A8B1EC and return 0x8042xxxx errors
(`unit_088972A0`); `func_08897850`, whose call to `func_088972F8` is not inlined, so it
comes from another file; 7 wrappers of `sceAudio*` (`unit_0889786C`). Then
9 small VFPU functions (`unit_08897BC0`): GCC `asm` blocks under `.set noreorder`, since
Sony's assembler takes the VFPU mnemonics. All match.

Inside the Metrowerks region, 0x088DE804 - 0x088EF2C0 is the IJG JPEG library,
release 6b, decoder side (`notes/PROVENANCE.md`). Survey of 2026-11-20: 42 files of
the distribution built unmodified with `-O4,p` and each function searched in the
image (relocated fields masked). 22 files have functions there, in the library's
file order from `jcomapi.c` (0x088DE804) to `jutils.c` (ends 0x088EF2C0): 0xCF34
bytes found byte for byte. The compression files (`jc*.c`, `jfdct*.c`), `jdatadst.c`,
`jdatasrc.c` and `jdtrans.c` are not in the image. Not found as they are: both
functions of `jddctmgr.c`, 8 of the 9 of `jdmainct.c`, parts of `jdcoefct.c`,
`jdsample.c` and `jmemnobs.c` (other build options or changed code: to look at);
`jerror.c` and `jmemmgr.c` were not built (they need more of the C library headers).
Second survey, same day, with `MAX_COMPONENTS` 4 (`notes/PROVENANCE.md`): 0xF090
bytes byte for byte; `jdcoefct.c`, `jdinput.c`, `jdmainct.c` and `jdsample.c` are
complete. Still different: `start_pass` of `jddctmgr.c`; not in the image:
`save_marker`, `jpeg_save_markers`, `jpeg_set_marker_processor` (`jdmarker.c`),
`jpeg_new_colormap` (`jdmaster.c`), four allocation stubs of `jmemnobs.c`.
2026-11-21: every file of that survey is linked from its source except
`jddctmgr.c` (0x088E13C0-0x088E1B20). Left in the library's range: that file and
0x088EB054-0x088EC3E8 (`jmemmgr.c`, `jmemnobs.c`, `jerror.c`: hypothesis, not
built). Three static names are used by two files each (`start_input_pass`,
`build_ycc_rgb_table`, `process_restart`): both addresses carry the name in
`symbol_addrs.txt`, with splat's `allow_duplicated`.
`jmemmgr.c` is linked too. What is left of the library:
- `jddctmgr.c` (0x088E13C0-0x088E1B20): `jinit_inverse_dct` is identical,
  `start_pass` is 98.19 %: same instructions, but its two integer loops keep
  their temporaries in `$t0`... where the compiled source uses `$a1`-`$a3`.
  Tried without effect: `-O3`/`-O4` with `,p`/`,s`, `-inline`, `-fp`, the
  eleven compiler builds, and some twenty variants of the source (declaration
  order, types of `i`, casts of the multiply, inline helpers, calls with two or
  four arguments). Only a 64-bit multiply (`long long` casts) moves the first
  loop to `$t0`/`$t1`, with other code for the second: a lead, not an answer.
- the system-dependent memory functions (`jmemsys.h`), written for the game and
  not `jmemnobs.c`: `jpeg_mem_available`, `jpeg_open_backing_store`,
  `jpeg_mem_term` (0x088EC3BC-0x088EC3E8) and `jpeg_mem_init`, `jpeg_get_small`,
  `jpeg_free_small`, `jpeg_get_large`, `jpeg_free_large`
  (0x088EF2C8-0x088EF380), named by the calls of `jmemmgr.c`;
- no `jerror.c`: the error manager is the caller's.
Functions of a linked file that are not in the image are taken as dropped by the
original linker (hypothesis).

Edges (2026-11-12): the last function of the first region is `func_08811B3C`
(ends 0x08811C84); the last Metrowerks-style function before the second region is
`func_089039AC` (ends 0x08903A94), the first non-Metrowerks one `func_08903A94`.
Inside the Metrowerks region, 58 functions carry a marker that mwccpsp never
produces (see "Markers"): two neighbours at 0x08901FDC-0x0890383C (no VFPU,
`$ra` saved after other registers) and scattered single functions (18 with only
`ext`, 18 with only a late `$ra` save, 8 with VFPU or FPU code). They look like
single objects from another compiler or assembly sources; not split yet.

## Markers

Measured on the 923 functions linked from C (Metrowerks for sure) against the 353
functions of the outer regions (0x08804000-0x08811B40, 0x089040A0-end), then
checked with mwccpsp itself (probe of bit-fields, `max`, a conditional select and
frames with 5 saved registers or float registers: shifts and branches, `$ra`
saved first):

| Marker | Metrowerks | Outer regions |
|---|---|---|
| `ext`, `ins`, `min`, `max`, `movn`, `movz` | 0 % | 7 %, 21 %, 2 %, 1 %, 7 %, 4 % |
| `$ra` saved at offset 0 of the frame | 0 % | 7 % |
| `$ra` saved after another register | 0 % | 31 % |
| `$ra` saved first | 25 % | 12 % |
| `jal` with a `nop` delay slot | 7 % | 25 % |

The first three are exclusive (a function with one of them is not mwccpsp output
at these flags); the others only lean one way.

## Outer regions

From the system calls each function makes (names from the NID tables) and the
strings it addresses. Library names are hypotheses (no symbols); J&D has the same
libc strings (`_exit`, `libc:%s: should be called from main thread`).

| Range (approximate) | Content | Evidence |
|---|---|---|
| 0x08804000 - 0x088046E0 | C library system glue | `sceIoOpen`/`Read`/`Write`/`Close`/`Lseek`/`Rename` with `sceKernelStdin`/`Stdout`/`Stderr`; `_exit` + `libc:%s: should be called from main thread` (0x088041C8); `UserSbrk` + `sceKernelAllocPartitionMemory` (0x08804290); `sceKernelLibcClock`/`Time`/`Gettimeofday`; sub-interrupt handlers (0x08804678) |
| 0x088046E0 - 0x08808F34 | floating-point math | float constants; `powf` error name (0x088085A4) |
| 0x08808F34 - 0x0880C5A0 | number conversion and memory/string helpers | `Infinity` (0x08808F34); `memcpy` (0x0880C084) and `memset` (0x0880C464) of newlib, called 106 and 242 times from the game |
| 0x0880C5A0 - 0x0880F68C | reentrancy, locks, string functions | `libc:%s: no reent structure found`, `_getmodreent` (0x0880C5A0); `sceKernelCpuSuspendIntr`/`ResumeIntr`; string functions 0x0880ED04-0x0880EE10 |
| 0x0880F68C - 0x08811C84 | formatted output, locale | `bug in vfprintf: bad base` (0x0880F68C, BSD vfprintf wording); `C-UTF-8`, `C-SJIS`, `C-EUCJP` (0x088117C4) |
| 0x08903A94 - 0x08906744 | unidentified, VFPU code called from the game | 24 of 30 functions with exclusive markers; few game callers each |
| 0x08906744 - 0x08906934 | Metrowerks game object (3 functions) | `func_08906744` sets vtable D_089BAB98, copies a pointer-to-member constant (12 bytes) if `__ptmf_test` finds it non-null, then sets vtable D_089BAEC8 (constructor shape); `func_089067D0` destructor shape (vtables reset, delete when the flag is > 0); `func_0890682C` state machine on +0x1C |
| 0x08906934 - 0x08906D08 | start-up | entry point 0x08906934: `user_main` thread, `sceKernelSetCompiledSdkVersion500_505` (SDK 5.00-5.05); 0x08906A48 exit (`sceKernelExitThread`) |
| 0x08906D08 - 0x089090A0 | GU graphics library (Sony libgu, hypothesis) | `SceGuSignal`; `sceGeListEnQueue`, `sceGeListUpdateStallAddr`, `sceGeDrawSync`, `sceGeSetCallback`, `sceDisplaySetFrameBuf`, `sceDisplaySetMode` |
| 0x089090A0 - 0x0890BE00 | unidentified, display-list code | `sceKernelDcacheWritebackAll` (0x089090A0, 0x0890A7B0, 0x0890B35C, 0x0890B918) |
| 0x0890BE00 - 0x0890DE38 | C++ runtime | `exception`, `bad_exception`, `!std::exception!!std::bad_exception!!` (Metrowerks exception type strings, hypothesis); 0x0890BEC0 takes (block, constructor, destructor, size, count) from game code (array construction shape); pointer-to-member helpers `__ptmf_scall` (0x0890C370), `__ptmf_cmpr` (0x0890C3A4), `__ptmf_test` (0x0890C3D8, called 42 times), see notes/COMPILER.md; 0x0890DD9C cache flush (`sceKernelDcacheWritebackAll`, `sceKernelIcacheInvalidateAll`) |

### Against the Japanese build (2026-11-12)

ULJM05500 is linked with SDK 3.70, ULES01213 with SDK 5.00-5.05 (`notes/COMPILER.md`).
Each function still in assembly in ULES01213 was looked up in the ULJM05500
assembly with every symbol, label and `%hi`/`%lo` operand masked (addresses differ;
registers, opcodes and literals kept), so "same code" means the same instructions,
not the same bytes:

| Region | Functions | Same code in ULJM05500 |
|---|---|---|
| C library glue, math, conversions, reentrancy, `vfprintf` (0x08804000-0x08811C84) | 170 | 165 (68 of 76 KB) |
| game, Metrowerks (0x08811C84-0x08903A94) | 2281 | 1990 (87 %) |
| unidentified VFPU (0x08903A94-0x08906934) | 33 | 32 |
| start-up (0x08906934-0x08906D08) | 3 | 2 |
| GU library (0x08906D08-0x089090A0) | 79 | 2 (16 bytes) |
| display-list code (0x089090A0-0x0890BE00) | 36 | 0 |
| C++ runtime (0x0890BE00-0x0890DE38) | 30 | 30 |

The C library is the same code under both SDKs. The GU library and the display-list
code that follows it have no counterpart: ULJM05500 never calls `sceGeDrawSync` or
`sceGeListUpdateStallAddr`, and calls `sceDisplaySetFrameBuf` from one function of
the game region only (0x088591C8). That code (about 20.7 KB) was added to the Western
builds.

## Evidence (first measures, 2026-11-11)

Three measures over the splat output, all pointing to the same two outer regions:

1. **Loading a global into `$v0`.** mwccpsp writes `lui $v0, %hi(sym)` then
   `lw $v0, %lo(sym)($v0)`. In the middle region all 380 such loads use `$v0` as the
   base. In the outer regions 12 use another register (`lui $v1` /
   `lw $v0, ($v1)`), from 0x08808764 to 0x0880C57C and from 0x08907254 to
   0x089073F8; 3 use `$v0` (0x0890C20C-0x0890C254, small getters near the end of
   `.text`, maybe another object).
2. **Prologue order.** In functions that open a stack frame, mwccpsp saves `$ra`
   first: 1981 of 2051 functions between 0x08820000 and 0x08900000. Between
   0x08804000 and 0x0880C600 it is 16 of 46, between 0x08904000 and 0x08907400 it is
   5 of 24.
3. **Allegrex instructions.** `movn`, `movz`, `ext`, `ins`, `min`, `max` are dense in
   0x08804000-0x08813000 and 0x08904000-0x0890C000, rare in between (use not identified;
   0x088E9B78-0x088EB01C has a small group).

Probes: the two functions mwccpsp 3.0.1 does not reproduce (`func_0880B420`,
`func_0880EDF8`) are in the first outer region; the six it reproduces are at
0x08822990 and above.

## Compiler of the outer regions

Probe: `tools/probes/lib_leaf.c`, 5 small functions of the first outer region
(`func_0880B420` global getter, `func_0880C53C` / `func_0880C578` interrupt
suspend and resume around a nesting counter, `func_0880D97C` push on a hash
bucket, `func_0880EDF8` string length). 2026-11-11:

| Compiler | Flags | Result |
|---|---|---|
| `mwccpsp_3.0.1` builds 121, 134, 139, 147, 219 | `-O1` to `-O4`, `-O4,s` (with `-sdatathreshold 0`) | 0/5 |
| `pspsnc_1.2.7503.0` (from the sibling project) | `-O1`, `-O2`, `-O3`, `-O2 -g` | 0/5 |
| `psp-gcc-1.3.1` (GCC 3.3.3, allegrex 2.2.1), decomp.me archive | `-O1`, `-O2`, `-O3`, `-Os` (with `-G0`), `-O2 -G0 -fno-optimize-sibling-calls` | **1/5 at `-O2`**: `func_0880B420` identical; `func_0880C53C` identical but for 2 swapped instructions |
| `psp-gcc-1.7.1` (GCC 3.3.3, allegrex 2.2.2), assembler of 1.3.1 | same | same output as 1.3.1 |
| pspdev `psp-gcc` 15.2.0 (release v20261101, homebrew), 2026-11-12 | `-O1`, `-O2`, `-O3`, `-Os` (with `-G0`), `-O2 -G0 -fno-schedule-insns2` | **1/5 at `-O2`, `-O3`**: `func_0880C578` identical (the tail jump GCC 3.3.3 misses); `func_0880B420`, identical with 3.3.3, differs at 2 of 3 instructions |
| GCC 4.3.2, 4.5.3 (binutils 2.16.1) and 4.6.3 (binutils 2.22) + pspdev/psptoolchain patches (commits `00f2bb1e29`, `ee6481f229`, `7d59441b96`), 2026-12-21 | `-O1`, `-O2`, `-O3`, `-Os` (with `-G0`), `-mpreferred-stack-boundary=4`, `-mtune=r4000` | 4.3.2: **2/5 at `-O2`** (`func_0880B420`, `func_0880C578`); 4.5.3 and 4.6.3 at most 2/5 and lose `func_0880B420` |
| GCC 4.0.2 + ps2dev psptoolchain patch `65aaa94632` (2007, with `-mpreferred-stack-boundary`), Sony assembler of `psp-gcc-1.3.1`, 2026-12-21 | `-O1`, `-O2`, `-Os` (with `-G0`), `-mpreferred-stack-boundary=4`, `-mexplicit-relocs`, `-mtune=r4000` | **3/5 at `-O2 -G0 -mpreferred-stack-boundary=4 -mexplicit-relocs`** (all but `func_0880D97C`, `func_0880EDF8`) |
| GCC 4.1.0 + ps2dev psptoolchain patch `7be303fec4` (`gcc-4.1.0-PSP.patch`), Sony assembler of `psp-gcc-1.3.1`, 2026-12-21 | same | **4/5 at `-O2 -G0 -mpreferred-stack-boundary=4 -mexplicit-relocs`** (with or without `-mtune=r4000`): all but `func_0880EDF8`; without `-mexplicit-relocs` the globals come out as `lui`/`lw 0(reg)` pairs (`func_0880B420` differs) |

psp-gcc is Linux-only (32-bit x86): it runs in the manual `Compiler probe` workflow
(`.github/workflows/probe.yml`, inputs `compiler`, `as_from`, `probe`, `flags`).
The GCC 4.x builds come from the manual `Old psp-gcc probe` workflow
(`.github/workflows/gcc-probe.yml`): a GNU GCC release with the public Allegrex
patch of pspdev/psptoolchain or of its ps2dev svn mirror, only `cc1` and the
driver, built in an Ubuntu 14.04 container.

What rules each one out, or not:

- **mwccpsp**: saves `$ra` at the top of the frame (`sw $ra, 0xC($sp)` in a 16-byte
  frame) and does not turn a final call into a jump; the original has
  `sw $ra, 0x0($sp)` and `j sceKernelCpuResumeIntr`.
- **SNC 1.2.7503.0**: same frame as the original (`$ra` at 0), same instruction
  shapes on `func_0880D97C`, but it writes moves as `or $rd, $rs, $zero` and
  prefers `$a0`-`$a3`; `BOOT.BIN` has no `or $rd, $rs, $zero` at all (moves are
  `addu $rd, $rs, $zero`, 2131 in the outer regions) and the original uses
  `$v0`/`$v1`. Another SNC version is not excluded.
- **GCC** (psp-gcc 1.3.1 / 1.7.1 at `-O2 -G0`): the same family. Frame layout
  (`$ra` alone at 0 in a 16-byte frame), `lui $v1` / `lw $v0, ($v1)` for a global
  load and `addu` moves all match; `func_0880B420` is identical and `func_0880C53C`
  only orders `lw $ra` before the last `sw` where the original does the opposite.
  Not the same version: these GCC 3.3.3 builds never turn the final call of
  `func_0880C578` into `j sceKernelCpuResumeIntr` (the original has no frame at
  all there), even at `-O3`. A later GCC (one that emits MIPS sibling calls) is
  the next candidate; none is in the decomp.me archive. pspdev GCC 15.2.0 gives
  that tail jump but loses the global getter and the four others.
- **GCC 4.1.0 with the ps2dev Allegrex patch** (2026-12-21), at
  `-O2 -G0 -mpreferred-stack-boundary=4 -mexplicit-relocs`, gives 4 of the 5
  functions byte for byte, with the Sony assembler of `psp-gcc-1.3.1`: the
  16-byte frame with `$ra` at 0, the tail jump and the `%hi`/`%lo` global
  accesses. GCC 4.0.2 with the same flags gives 3/5, GCC 4.3.2 2/5 (its frame
  layout differs). The compiler of this function sample is therefore a GCC 4.0 or
  4.1 Allegrex build; whether Sony's own build differs elsewhere is not known. It is
  the working candidate, not a proof for the whole region: other objects of the
  library may have been built with other flags.
- `func_0880EDF8` is `strlen`, written in assembly in newlib's
  `libc/machine/mips/strlen.c` (linked since 2026-12-23).

### Per block (2026-12-21)

Probe `tools/probes/lib_blocks.c`, 11 small functions taken from each block.
GCC 4.1.0 (ps2dev patch, Windows build of the `Windows psp-gcc build` workflow) with
`-G0 -mpreferred-stack-boundary=4 -mexplicit-relocs`; GCC 3.3.3 is `psp-gcc-1.3.1`
(`Compiler probe` workflow); SNC is `pspsnc_1.2.7503.0`.

| Block | Function | 4.1.0 | 3.3.3 | SNC |
|---|---|---|---|---|
| C library | `func_08804564` (`sceIoRename` wrapper, no tail jump) | `-O1`, `-O2 -fno-optimize-sibling-calls` | `-O1`, `-O2`, `-Os` | `-O2`, `-O3` |
| soft float | `func_08905268` (16-byte record to a packer) | `-O2`, `-Os` | no | no |
| soft float | `func_089066B0` (24-byte record to a packer) | no: one move scheduled before the first store | no | no |
| command list | `func_08907638`, `func_08907664`, `func_089076B8`, `func_089077E0` | no | no | no |
| command list | `func_08907774` (call with 0, no tail jump) | `-O1`, `-O2 -fno-optimize-sibling-calls` | `-O1`, `-O2`, `-Os` | no |
| display list | `func_08909770` (3 stores under a null test) | `-O1` | `-O1` | `-O2`, `-O3` |
| display list | `func_0890978C` (call with 0xFFFF, no tail jump) | `-O1`, `-O2 -fno-optimize-sibling-calls` | `-O1`, `-O2`, `-Os` | `-O2`, `-O3` |
| display list | `func_0890ABB8` (16-bit read, shared epilogue) | no (the epilogue is duplicated) | `-O2` | no |

- The blocks were not all built the same way: the probe of the first region
  (4.1.0 `-O2`, tail jumps) and these wrappers (no tail jump: `-O1` or
  sibling calls off) cannot come from one compiler with one set of flags.
- The soft-float packers have the shape of libgcc `fp-bit.c` (`__make_fp`,
  `__make_dp`: a record of class, sign, exponent and fraction passed by address);
  hypothesis, from the shape only.
- The command-list functions (`$t0`-`$t5` and `$a3` chosen before `$v0`/`$v1`;
  `func_08907220` reads `$s0` without setting it) match no compiler tried. They may
  be hand-written assembly or come from another compiler (hypothesis).

### Sony GCC 3.3.3 at `-O3` (2026-12-22)

`psp-gcc-1.3.1` (GCC 3.3.3+allegrex-2.2.1) at `-O3 -G0` reproduces the start-up code,
functions of the graphics library and of the system-call glue. The earlier probes of
these blocks used it at `-O1`, `-O2` and `-Os` only. `-O2 -G0 -frename-registers` gives
the same results on these probes: that pass, on at `-O3` in GCC 3.3, is what picks
`$t0`-`$t9` and `$a3` before `$v0`/`$v1`. `psp-gcc-1.7.1` gives the same results as 1.3.1.
Identical (relocated fields masked; `Compiler probe` workflow):

| Block | Functions | Probe |
|---|---|---|
| start-up | `module_start` (0x08906934, 69 instructions), `module_stop` (0x08906CD8) | `start.c` |
| graphics library | `func_08907638`, `func_08907664`, `func_0890768C`, `func_08907774`, `func_0890781C`, `func_08907B54`, `func_08907C44`, `func_08907D40`, `func_08908A8C` | `start.c`, `lib_blocks.c` |
| display list | `func_0890978C` | `lib_blocks.c` |
| system-call glue | `func_088041C8` (50 instructions), `func_0880454C`, `func_08804564`, `func_088045C8`, `func_08804660`, `func_08804678` | `lib_sdk.c`, `lib_blocks.c` |

- `module_start` passes 0x30306 to `sceKernelSetCompilerVersion`: GCC 3.3.6 if the
  value is major/minor/patch (hypothesis). That build is not available; 3.3.3 is
  enough for the functions above.
- Command-list words match when written `*l->cur++ = x;`, not through a copy of `cur`.
- Not matching yet: `func_08906A48`, only `$s4`/`$s5` exchanged (argument count, `struct
  _reent` pointer) when the test of the weak `func_0880C874` is a `__builtin_expect`. GCC
  gives the set-up block 10 % of the frequency; the original needs 5 % at most.
- With `-mext`, the rest of the system-call glue matches too (0x08804000-0x088046E0 is
  entirely in C): an inline function maps descriptors 0-2 to the kernel's
  (`include/unk_fd.h`), and the `switch` on the open flags is on an unsigned value.
- Other flags in the display list block: `func_0890ABB8` matches at `-O2` only,
  `func_08909770` at `-O1` only (as written in the probe).
- The soft-float packers and the five functions of `lib_leaf.c` do not match at `-O3`.
- These 18 are in the build: `src/gcc3`, one unit per function but
  `gcc3/unit_08907638` (0x08907638-0x089076B8, 3 functions).

#### The graphics library and `-mext` (2026-12-22)

`src/gcc3` is compiled at `-O3 -G0 -mext` since then. `-mext` ("Use insert extract
instructions" in the `--target-help` of `cc1`) turns `(x >> 24) & 0xF` into one `ext`,
as the original has it. It changes nothing in the 18 functions above. With it, 33 more
functions of 0x08906D08-0x08908A04 are identical and in the build (16 units; shared
types in `include/unk_displist.h`).

- The original clears bits with `ins $x, $zero, pos, size` (`& 0xFFFFFF`, `& ~3`, and
  the remainder of `% 16`, which no source writes by hand). 1.3.1 and 1.7.1 give `ext`
  or `li`/`and` there. So the library was built by a later version of the same compiler
  (hypothesis); no such version is in the decomp.me archives. The same source with
  `& 0xFFFFFF` in `func_08907CAC` gives the original's registers and order, only with
  `ext` in place of `move`/`ins`.
- Since 2026-12-23 the build has a corrected copy of `cc1` for the functions that need it
  (`src/gcc3_ins`, `tools/patch_gcc333.py`, `notes/COMPILER.md`): the `ext` pattern of a
  low mask takes the same input and output register and writes `ins`. With a plain
  `& 0xFFFFFF`, `func_08907CAC`, `func_0890797C` and `func_08907790` are then identical.
  So are `func_08907EF8` and `func_08907E3C`, which match with 1.3.1 through a
  bit-field store or a builtin. `func_08907FE0` is not (registers), so the corrected copy
  may differ from the real compiler.
- `func_08907E3C` and `func_089087EC` match with 1.3.1 as it is (2026-12-23), with the
  bit-field store of `$zero`: the two `clz` before the list pointer is read; the first
  parameter of the callback a `u16`.
- `__builtin_allegrex_ins(x, zero, 24, 8)` with `zero` a global register variable on
  `$0` gives the instruction (`gcc3/unit_08907EBC`). In 1.7.1 the same builtin with a
  literal 0 is wrong: it clears bits in a register that does not hold `x`.
- False function starts: `func_089071CC`, `func_08907220` are cases of `func_089070AC`;
  `func_08907874`, `func_0890788C` of `func_0890782C`. The sizes are now in
  `symbol_addrs.txt`. The jump table of `func_0890782C` (0x08932FC0) is in its unit.
  The report counts its 20 bytes as unmatched: same bytes and relocations, but GCC
  names the section symbol where the target names the function (as in zlib `infblock`).
- A loop over the five lists matches with its own pointer (`l = g->lists; ... l++`), not
  with an index; `x1` must be computed before `y1` in `func_08908740`.
- `func_08906E44`, `func_089070AC` and `func_08908038` match since 2026-12-23. Registers
  follow the order of the blocks in the source (`-frename-registers`): the cases 2 and 4
  of `func_089070AC` are written before 1 and 3, and its parameter is a `u16`. When
  several command words are written in a row, the values are read into locals first.
  The jump tables (0x08932FAC, 0x08932FD4) and the constant 1.0 at 0x08932FA0 are the
  `.rodata` of the units; what uses the two floats at 0x08932FA4 is not known.
  `src/gcc3` takes `-fno-merge-constants` for that, as `src/gcc3_o2` does.
- `func_08907A84`, `func_089073F4` and `func_08908640` match since 2026-12-24, with the
  corrected copy. The words are written where they are used, inside each `if`: the
  scheduler of this GCC moves their computation above the branches (`-fsched-interblock`),
  so instructions found before a branch do not mean locals computed in advance. The
  index and vertex addresses are pointers: a pointer test is predicted true, which
  chooses the instruction of the branch's delay slot.
- Not matching yet: `func_08908598` (the two stores come too late), `func_089088A0` (the
  place of one instruction and its register), `func_08908244` (all the instructions, five
  registers exchanged; with its two helpers inlined).
- `-mext` does not help the C library: at `-O2`, the probes `lib_stdio.c`,
  `lib_leaf.c`, `lib_blocks.c` and `lib_sdk.c` give the same matches with and without
  it; `-O3 -mext` and `-Os -mext` add none.

#### The image library at `-O2` (2026-12-22)

The code earlier called "display list" (0x08908A04-0x0890BE00) is an image library: it
reads GIM files (`"MIG.00.1PSP"`), TIM2 (`"TIM2"`), BMP (`"BM"`) and a header with the
fields of a TGA file. It is the same compiler at `-O2 -G0` (`$v0`/`$v1` first, no
`-frename-registers`): `src/gcc3_o2`, first 27 functions in 9 units, shared types in
`include/unk_image.h`. The two functions in between, `func_08908A8C` and
`func_0890978C`, match at both levels and stay in `src/gcc3`.

- The constants of `func_08908E2C` (1.0, -1e6, 1e6, 12.0 at 0x0893302C) are the
  `.rodata` of its unit (`-fno-merge-constants`: GCC puts them in `.rodata.cst4`
  otherwise, which the linker script drops). The report counts these 16 bytes as
  unmatched although the linked image has them. The word before them is the last entry
  of `jtbl_08932FD4` (22 entries): there was no `double` at 0x08933028.
- The BMP loader and what it needs followed (17 units, 40 functions): `func_0890A7B0`
  with its jump table (0x089330E4), the row copies, RLE8, the flags of a texture
  (`func_0890941C`), the address of a level and frame, the TIM2 colour-table order,
  the picture blocks of a GIM file (`func_089090A0`) and the TIM2 rows (`func_0890BB58`,
  jump table 0x08933170).
- `ins x, $zero, 0, n` (rounding down): the builtin of this GCC reserves a scratch
  register, which fixes its place among the neighbouring instructions. A bit-field store
  of the `$zero` register variable gives the same instruction without it (`ALIGN` in
  `include/unk_image.h`), and matches two row copies as it is. It has no dependency on
  the value it changes, so three others need an empty `asm` reading it (`ALIGN_USE`).
- Variables that only one block uses are declared in that block: the original gives them
  different registers from one block to the next.
- `func_0890AFDC` (RLE4), `func_0890B7CC` (TGA pixels) and `func_0890B918` (the TIM2
  loader) match since 2026-12-23.
- Written but not matching (2026-12-25), NonMatching units compiled for the report: `func_08906A48`,
  `func_08908598` and `func_089088A0` (`src/gcc3`), `func_08908244` (`src/gcc3_ins`), `func_08909814`,
  `func_08909960`, `func_089099F4`, `func_0890A0C4`, `func_0890A310`, `func_0890A588`, `func_0890ACD0` and
  `func_0890B35C` (`src/gcc3_o2`). They use plain `& 0xFFFFFF` and `& ~15`. All but `func_08906A48` were run beside the
  function of the image on 400 random inputs each: same result, same calls, same memory.
- `func_089099F4`: with a divisor read from an unsigned field, this GCC drops the test of `a % b < 0` (wrong when `a` is
  negative; the original keeps the test). A `short` local for the divisor keeps it.
- `func_08903ED0`, `func_08903F48` and `func_089040A0` (assembly) are the standard SHA-1: one block with the state in memory, one
  block with the state in $s0-$s4, and the digest of a buffer. Run on 400 random buffers, the last one gives the standard result.

### Start of the C library region (2026-12-21)

The functions of 0x08804000-0x088046E0 hold the system-call glue of the C library
(roles from their calls and strings, not names: `_exit` by its `__func__` string
`"_exit"` at 0x0890F900; others look like open, lseek, read, write, close and sbrk
over `sceIo*`, `sceKernelStdin/Stdout/Stderr` and `sceKernelAllocPartitionMemory`).
Only their trivial stubs come out of GCC 4.1.0. Nine of them were written from the
assembly (`tools/probes/lib_sdk.c`): best 52-99 % with 4.1.0 whatever the flags, 0/9
with GCC 3.3.3 (`psp-gcc-1.3.1` at `-O1`, `-O2`, `-Os`, sibling calls off). What
neither does:

- `movn` for `if (c) x |= k;` (func_08804000); 4.1.0 gives a branch.
- temporaries in `$t0`-`$t9` and `$a3` chosen before `$v0`/`$v1`, as in the
  command-list block (func_08804000, func_08804290).
- a `switch` on 0, 1, 2 tested as `== 1`, `< 2` (then `== 0`), `== 2`, and one
  shared epilogue with the result in `$v1` (func_08804098, func_08804380,
  func_08804424, func_088044C8); 4.1.0 tests `== 1`, `== 2`, `== 0`.
- the final call kept as `jal` while other objects of the region use tail jumps.
- `return 0` scheduled before a store in the delay slot (func_0880454C,
  func_08804660).

Solved on 2026-12-22: the compiler is Sony's GCC 3.3.3 at `-O3 -G0 -mext` (`src/gcc3`),
a level the probes above had not tried. The whole block is in C.

Also tried on `tools/probes/lib_sdk.c`: GCC 4.0.2 (ps2dev patch, `-O1`, `-O2`, `-Os`,
sibling calls off), SNC 1.2.7503.0 (`-O1` to `-O3`), mwccpsp 3.0.1 builds 121 and 219
(`-O0` to `-O4,s`): 0/9 each. Even the two four-instruction stubs keep the same
difference with every compiler: the original sets the return value before the
store that fills the delay slot of `jr $ra`.

The rest of the region (0x088046E0-0x08811C84, 77 functions of at most 0x100
bytes), drafted by m2c and compiled with GCC 4.1.0 `-O2`: 10 identical, all from
0x08807C28 on, most of them in 0x0880B42C-0x0880E880, the part where the first
probe matched too.

Agents on 0x0880B438-0x0880F68C (66 functions, 2026-12-21): 5 at 100 % with GCC
4.1.0 `-O2`; the other 61 stay in assembly. The original has what this GCC 4.1.0
build never emits:

- `ins rd, $zero, pos, n` for bit clears (`x & ~3`, `flags &= ~0x1000`): 4.1.0
  gives `and`/`andi` (a bitfield store of 0 gives `ins` for widths over 1 only);
- `madd`/`msub` with `mtlo` for `a * b + c` (mprec multiply-add, strtol);
- `movn`/`movz` (4.1.0 emits them only with `-mips32r2`);
- shifts for signed `/ 4`, `% 32` and a multiply for `/ 9`: 4.1.0 with the
  default tune emits `div` (the shift forms come with `-mtune=r4000`);
- argument copies placed between the prologue stores, and return values kept in
  `$v1`/`$a1` with a shared epilogue.

Probe `tools/probes/lib_stdio.c` (7 functions of 0x0880DA44-0x0880EB20): GCC
4.1.0, 4.3.2, 4.5.3, 4.6.3 (pspdev/ps2dev Allegrex patches) at `-O2`, `-O2` with
the project flags, `-Os`, `-O1`: 0/7 each, and none of them emits `ins` there.
4.3.2 places the argument copies between the prologue stores like the original.
So most of this region comes from another build (hypothesis: the SDK's own
compiler for its C library), as does the start of the region.

Solved on 2026-12-22: the region 0x088046E0-0x08811C84 is newlib 1.12.0 built with GCC
4.0.4 (`src/newlib-1.12.0`, `notes/PROVENANCE.md`), whole files in the build, 81 units. The
units of `src/gcc` and `src/gcc404` these files replace are gone from the table below.

### Soft-float and 64-bit arithmetic block, 0x08903A94-0x08906744 (2026-12-22)

Cut into its 30 functions. Roles from code shape and the symbols the binary
gives: SHA-1 (`func_08903E60` loads the five SHA-1 initial words; `func_08903ED0`
saves `$ra` at offset 0 of its frame, unlike any GCC frame, hypothesis:
hand-written), then 64-bit helpers (`__ashldi3`, `__udivdi3`, `__umoddi3`) and the
double-precision soft float (`__adddf3`, `__muldf3`, `__divdf3`, `__extendsfdf2`,
`__floatsidf`, `__truncdfsf2` and their static helpers).

Solved on 2026-12-23 from 0x08904350 on: libgcc of GCC 4.0.4, unmodified
(`src/gcc-4.0.4`, `notes/PROVENANCE.md`), one unit per object of its makefile; `__subdf3`
and `__adddf3` share the unit of `_fpadd_parts`. The six SHA-1 functions before it
(0x08903A94-0x08904350) are not libgcc: the three on the context (start, add, result) are
Sony's GCC 3.3.3 at `-O3` (`src/gcc3/unit_08903A94.c`; the byte swap is the compiler's
`__builtin_allegrex_wsbw`: the same loop around an `asm` statement loads the word one
instruction later). `func_08903ED0`, `func_08903F48` and `func_089040A0` stay in assembly,
hand-written (hypothesis): `$ra` at offset 0 of the frame, the state passed to `func_08903F48`
in `$s0`-`$s4`; the `libgcc.a` of
`psp-gcc-1.3.1` (GCC 3.3.3) and GCC 4.1.0 match nothing of the block.

Split fixes: 0x0880C690-0x0880C7E0, 0x0880F32C-0x0880F394 and
0x0880F404-0x0880F5E4 are one function each (a `j` inside the function had been
taken for a function start).

Other hints that these regions are libraries (not proven): C string functions at
0x0880ED04-0x0880EE10; `.data` starts with libc strings (`"_exit"`,
`"libc:%s: should be called from main thread\n"` at 0x0890F900 and 0x0890F908); the
second region holds the entry point.

## Units

In the Metrowerks regions unless the source is in `src/gcc` (GCC 4.1.0), `src/gcc404` (GCC 4.0.4) or `src/gcc3` (Sony GCC 3.3.3, `notes/COMPILER.md`);
bounds are hypotheses until neighbours are split.

| Unit | Range | Content | Status |
|---|---|---|---|
| `gcc/unit_0880455C` ... `gcc/unit_08804670` | 0x0880455C-0x08804678 | 12 one-instruction stubs, one unit each (`return 1;`, eleven `return -1;`: 0880455C, 08804580-088045C0, 08804658, 08804670), GCC 4.1.0 `-O2` | 100 % |
| `gcc/unit_0880C53C` | 0x0880C53C-0x0880C578 | 1 function (interrupts suspended, nesting counter), GCC 4.1.0 `-O2` | 100 % |
| `gcc/unit_0880C578` | 0x0880C578-0x0880C5A0 | 1 function (counter down, interrupts resumed at 0: tail jump), GCC 4.1.0 `-O2` | 100 % |
| `gcc404/unit_0880C5A0` ... `gcc404/unit_0880C874` | 0x0880C5A0-0x0880CA00 | 4 functions, one unit each (C5A0, C690, C7E0, C874: a reent's first values): the table of the threads' reents, GCC 4.0.4 `-O2` | 100 % |
| `newlib-1.12.0/...` | 0x088046E0-0x08811C84 | 82 units, whole files of newlib 1.12.0 (list in `notes/PROVENANCE.md`), GCC 4.0.4 `-O2` | 100 % |
| `gcc-4.0.4/libgcc/...` | 0x08904350-0x08906744 | 22 units of code and the data of `_clz`, `_si_to_df` and `_thenan_df`: libgcc of GCC 4.0.4 (list in `notes/PROVENANCE.md`) | 100 % |
| `unit_08811C84` | 0x08811C84-0x08811E18 | 1 function, speed (manager set-up: EDRAM address and size, 46 slots, four func_08811E18 calls) | 100 % |
| `unit_08811E18` | 0x08811E18-0x08812144 | 1 function (allocation by type; owns the jump table jtbl_08910894) | 100 % |
| `unit_08812144` | 0x08812144-0x08812264 | 1 function (frees an entry) | 100 % |
| `unit_08812264` | 0x08812264-0x08812308 | 1 small function (one shared call after an if/else) | 100 % |
| `unit_08812308` | 0x08812308-0x08812338 | 1 small function | 100 % |
| `unit_08812338` | 0x08812338-0x088123C8 | 1 small function (search of a run of clear bits) | 100 % |
| `unit_088123C8` | 0x088123C8-0x0881246C | 1 small function (first clear bit, set) | 100 % |
| `unit_0881246C` | 0x0881246C-0x088124D8 | 1 small function (clears the bit of an offset) | 100 % |
| `unit_088124D8` | 0x088124D8-0x088125A4 | 2 small functions | 100 % |
| `unit_088125A4` | 0x088125A4-0x08812610 | 1 small function (copies a 24-byte record) | 100 % |
| `unit_08812610` | 0x08812610-0x0881263C | 1 small function | 100 % |
| `unit_0881263C` | 0x0881263C-0x08812938 | 1 function (texture command list on the stack) | 100 % |
| `unit_08812938` | 0x08812938-0x088129B8 | 1 small function | 100 % |
| `unit_088129B8` | 0x088129B8-0x088129F8 | 1 function (calls func_0890BFA4 on the object when the flag is positive, returns it) | 100 % |
| `unit_088129F8` | 0x088129F8-0x08812A08 | 1 small function | 100 % |
| `unit_08812A08` | 0x08812A08-0x08812B1C | 1 function (two vectors from globals, constants, three calls) | 100 % |
| `unit_08812B1C` | 0x08812B1C-0x08812B9C | 1 small function | 100 % |
| `unit_08812B9C` | 0x08812B9C-0x08812BD0 | 1 small function | 100 % |
| `unit_08812BD0` | 0x08812BD0-0x08812DB8 | 1 function (compare-chain switch, calls tested as flags) | 100 % |
| `unit_08812DB8` | 0x08812DB8-0x08812F18 | 1 function (speed; sine and distance in VFPU blocks) | 100 % |
| `unit_08812F18` | 0x08812F18-0x08812F64 | 1 small function | 100 % |
| `unit_08812F64` | 0x08812F64-0x08812F90 | 1 small function | 100 % |
| `unit_08812F90` | 0x08812F90-0x08813158 | 3 small functions | 100 % |
| `unit_08813158` | 0x08813158-0x08813188 | 1 small function | 100 % |
| `unit_08813188` | 0x08813188-0x088131B8 | 1 small function (C++) | 100 % |
| `unit_088131B8` | 0x088131B8-0x088131FC | 1 field update guarded by a bool comparison (C++) | 100 % |
| `unit_088131FC` | 0x088131FC-0x08813320 | 1 function (opt_propagation off; one lv.q/sv.q copy) | 100 % |
| `unit_08813320` | 0x08813320-0x08813388 | 1 small function | 100 % |
| `unit_08813388` | 0x08813388-0x08813498 | 1 function (two VFPU distances) | 100 % |
| `unit_08813498` | 0x08813498-0x088134C0 | 1 small function (C++, `bool` return) | 100 % |
| `unit_088134C0` | 0x088134C0-0x088134E8 | 1 small function (`opt_common_subs off`) | 100 % |
| `unit_088134E8` | 0x088134E8-0x08813558 | 1 function (two lv.q/sv.q copies, then a record update) | 100 % |
| `unit_08813558` | 0x08813558-0x08813560 | 1 small function | 100 % |
| `unit_08813560` | 0x08813560-0x08813574 | 1 small function | 100 % |
| `unit_08813574` | 0x08813574-0x08813594 | 1 function (flag set once) | 100 % |
| `unit_08813594` | 0x08813594-0x08813B34 | 1 function (C++, switch on a menu id; one `||` guard before a `return`) | 100 % |
| `unit_08813B34` | 0x08813B34-0x08813B3C | 1 small function | 100 % |
| `unit_08813B3C` | 0x08813B3C-0x08813C8C | 1 function (compare-chain switch to func_08813560) | 100 % |
| `unit_08813C8C` | 0x08813C8C-0x08813CC8 | 1 small function | 100 % |
| `unit_08813CC8` | 0x08813CC8-0x08813CF8 | 1 small function | 100 % |
| `unit_08813CF8` | 0x08813CF8-0x08813D40 | 1 small function (`switch` with one `break` case) | 100 % |
| `unit_08813D40` | 0x08813D40-0x08813D9C | 1 small function (switch on an id) | 100 % |
| `unit_08813D9C` | 0x08813D9C-0x08813DAC | 1 small function | 100 % |
| `unit_08813DAC` | 0x08813DAC-0x08813DD8 | 1 small function | 100 % |
| `unit_08813DD8` | 0x08813DD8-0x08813E10 | 1 small function (`||` test returning 2) | 100 % |
| `unit_08813E10` | 0x08813E10-0x08813E20 | 2 small functions | 100 % |
| `unit_08813E20` | 0x08813E20-0x08813E70 | 1 function (flag and a 26-case `switch`); jump table 0x089108C0-0x08910928 in the unit | 100 % |
| `unit_08813E70` | 0x08813E70-0x08813E90 | 1 small function | 100 % |
| `unit_08813E90` | 0x08813E90-0x08813F04 | 1 function (two flags and a `switch`); jump table 0x08910928-0x08910968 in the unit | 100 % |
| `unit_08813F04` | 0x08813F04-0x08814048 | 1 small function | 100 % |
| `unit_08814048` | 0x08814048-0x08814080 | 1 small function (C++) | 100 % |
| `unit_08814080` | 0x08814080-0x088140C4 | 1 small function | 100 % |
| `unit_088140C4` | 0x088140C4-0x08814104 | 2 vector copies | 100 % |
| `unit_08814104` | 0x08814104-0x08814114 | 1 function (one lv.q/sv.q copy) | 100 % |
| `unit_08814114` | 0x08814114-0x08814268 | 1 function (speed; closest of three entries by VFPU distance) | 100 % |
| `unit_08814268` | 0x08814268-0x088144B4 | 1 function (VFPU vectors, two look-at matrices and their inverses) | 100 % |
| `unit_088144B4` | 0x088144B4-0x088145C4 | 1 function (projection matrix, VFPU sine and cosine) | 100 % |
| `unit_088145C4` | 0x088145C4-0x08814674 | 1 function (VFPU matrix normalisation) | 100 % |
| `unit_08814674` | 0x08814674-0x088147C8 | 1 function (speed; VFPU transform and divide) | 100 % |
| `unit_088147C8` | 0x088147C8-0x08814984 | 1 function (speed; VFPU arc tangent to a 16-bit angle) | 100 % |
| `unit_08814984` | 0x08814984-0x08814A14 | 1 small function | 100 % |
| `unit_08814A14` | 0x08814A14-0x08814BE0 | 1 function, speed (relocates the offsets of a loaded block) | 100 % |
| `unit_08814BE0` | 0x08814BE0-0x08814D84 | 1 function (clears a block header; pointer local for the field at +0x30) | 100 % |
| `unit_08814D84` | 0x08814D84-0x08814E18 | 1 function (copies four halfwords from D_08A62C68 or clears them, one `||` guard) | 100 % |
| `unit_08814E18` | 0x08814E18-0x08815004 | 1 function (six VFPU copies, flags, timers) | 100 % |
| `unit_08815004` | 0x08815004-0x08815024 | 1 small function (byte store through a pointer local, `(x >= 0) ? x : 0xFF`) | 100 % |
| `unit_08815024` | 0x08815024-0x08815108 | 1 function, speed (search of an entry list) | 100 % |
| `unit_08815108` | 0x08815108-0x08815260 | 1 function (speed; VFPU dot product in a loop) | 100 % |
| `unit_08815260` | 0x08815260-0x08815348 | 1 function (four side tests on the XZ plane, difference locals reassigned per test) | 100 % |
| `unit_08815348` | 0x08815348-0x08815384 | 1 small function | 100 % |
| `unit_08815384` | 0x08815384-0x08815700 | 1 function (speed; VFPU transform, arc tangent, rotations) | 100 % |
| `unit_08815700` | 0x08815700-0x088158D8 | 1 function (VFPU look-at matrix) | 100 % |
| `unit_088158D8` | 0x088158D8-0x08815964 | 1 function (VFPU vector set and copies) | 100 % |
| `unit_08815964` | 0x08815964-0x08815D64 | 1 function (speed, VFPU rotations and arc tangent) | 100 % |
| `unit_08815D64` | 0x08815D64-0x08815D84 | 1 function (two lv.q/sv.q copies) | 100 % |
| `unit_08815D84` | 0x08815D84-0x08815E28 | 1 function (VFPU direction transform) | 100 % |
| `unit_08815E28` | 0x08815E28-0x08815E9C | 1 function (VFPU triangle normal) | 100 % |
| `unit_08815E9C` | 0x08815E9C-0x08816060 | 1 function (VFPU sine and cosine, four calls) | 100 % |
| `unit_08816060` | 0x08816060-0x088160F0 | 2 small functions | 100 % |
| `unit_088160F0` | 0x088160F0-0x08816264 | 1 function (plane tests of a transformed point) | 100 % |
| `unit_08816264` | 0x08816264-0x0881629C | 1 small function | 100 % |
| `unit_0881629C` | 0x0881629C-0x08816460 | 1 function (decodes one Shift-JIS character, hypothesis) | 100 % |
| `unit_08816460` | 0x08816460-0x08816508 | 1 function (decodes one UTF-8 character) | 100 % |
| `unit_08816508` | 0x08816508-0x088165FC | 1 function, speed (encodes a code point as UTF-8) | 100 % |
| `unit_088165FC` | 0x088165FC-0x08816638 | 1 small function (table lookup, 0x3F for zero) | 100 % |
| `unit_08816638` | 0x08816638-0x08816730 | 1 function, speed (string conversion through func_0881629C / func_08816508) | 100 % |
| `unit_08816730` | 0x08816730-0x088167D4 | 1 function (decodes a string into a u16 buffer) | 100 % |
| `unit_088167D4` | 0x088167D4-0x088167EC | 2 small functions | 100 % |
| `unit_088167EC` | 0x088167EC-0x088167F4 | 1 small function | 100 % |
| `unit_088167F4` | 0x088167F4-0x08816818 | 1 function (16-bit string length) | 100 % |
| `unit_08816818` | 0x08816818-0x08816900 | 1 function, speed (search of a u16 string in another; `volatile` pointer parameter) | 100 % |
| `unit_08816900` | 0x08816900-0x08816930 | 1 small function | 100 % |
| `unit_08816930` | 0x08816930-0x088169FC | 1 small function | 100 % |
| `unit_088169FC` | 0x088169FC-0x08816A60 | 1 small function, speed + `opt_common_subs off` (string length by character) | 100 % |
| `unit_08816A60` | 0x08816A60-0x08816AE4 | 1 small function | 100 % |
| `unit_08816AE4` | 0x08816AE4-0x08816B64 | 2 functions with the shape of func_088129B8 | 100 % |
| `unit_08816B64` | 0x08816B64-0x08816B6C | 1 small function | 100 % |
| `unit_08816B6C` | 0x08816B6C-0x08816BE4 | 1 small function | 100 % |
| `unit_08816BE4` | 0x08816BE4-0x08816F24 | 1 function (state reset: flag words, halfword fields) | 100 % |
| `unit_08816F24` | 0x08816F24-0x088172D8 | 1 function (C++, speed: nested `switch` on the state bytes at +0x585, +0x588 and +0x589, draws boxes through func_0882F580 and func_088197A0) | 100 % |
| `unit_088172D8` | 0x088172D8-0x08818028 | 1 function (C++, draws a 7-entry panel; owns jtbl_08930968 and the initialised locals 0x089384F4-0x08938540) | 100 % |
| `unit_08818028` | 0x08818028-0x088180CC | 1 small function (draws a text entry) | 100 % |
| `unit_088180CC` | 0x088180CC-0x08818264 | 1 function (nested `switch` on the state bytes at +0x57E / +0x57F) | 100 % |
| `unit_08818264` | 0x08818264-0x088188A8 | 1 function (C++, box copied from D_0893B040, text and list) | 100 % |
| `unit_088188A8` | 0x088188A8-0x088188B4 | 1 small function (forwarder to func_0881AAA4) | 100 % |
| `unit_088188B4` | 0x088188B4-0x08818950 | 1 small function (draws a box and a label) | 100 % |
| `unit_08818950` | 0x08818950-0x08818C94 | 1 function (C++, speed: same shape as func_0883E4B8 without its last window; the first test is `<= 2`, `< 3` gives other registers) | 100 % |
| `unit_08818C94` | 0x08818C94-0x08818F74 | 1 function (C++, speed: draws a 6-entry list with marks, page from the byte at +0x57D divided by 6; calls func_0883488C in the other mode) | 100 % |
| `unit_08818F74` | 0x08818F74-0x0881908C | 1 function (draws a box and a label, flag test on +0xF7A57C) | 100 % |
| `unit_0881908C` | 0x0881908C-0x08819128 | 1 small function (picks the entry id, tail call to func_08819128) | 100 % |
| `unit_08819128` | 0x08819128-0x08819450 | 1 function (draws an entry for a kind and id) | 100 % |
| `unit_08819450` | 0x08819450-0x088197A0 | 1 function, speed (draws an item entry with its counts) | 100 % |
| `unit_088197A0` | 0x088197A0-0x088198E4 | 1 function, speed (copies the non-empty entries of a list, then func_088198E4) | 100 % |
| `unit_088198E4` | 0x088198E4-0x08819CF8 | 1 function, speed; draws an 8-row page of a list with a colour per row | 100 % |
| `unit_08819CF8` | 0x08819CF8-0x08819E10 | 1 function (draws a marker from three halfword tables) | 100 % |
| `unit_08819E10` | 0x08819E10-0x0881A30C | 1 function (draws a box, a text and a record from D_08930BDC) | 100 % |
| `unit_0881A30C` | 0x0881A30C-0x0881A7A4 | 1 function, speed (draws two boxes and a list) | 100 % |
| `unit_0881A7A4` | 0x0881A7A4-0x0881A8E0 | 1 function (range test, two func_0882A9DC calls) | 100 % |
| `unit_0881A8E0` | 0x0881A8E0-0x0881A8F8 | 1 small function | 100 % |
| `unit_0881A8F8` | 0x0881A8F8-0x0881A9D8 | 1 function (C++; prints a time / 30 as two numbers, / 60 and the rest); optimized for speed | 100 % |
| `unit_0881A9D8` | 0x0881A9D8-0x0881AAA4 | 1 function, speed (prints a value with a row of stars) | 100 % |
| `unit_0881AAA4` | 0x0881AAA4-0x0881B384 | 1 function, speed (draws a status panel; divisions by 3 and 100) | 100 % |
| `unit_0881B384` | 0x0881B384-0x0881B408 | 1 small function (draws an item name) | 100 % |
| `unit_0881B408` | 0x0881B408-0x0881B5C4 | 1 function, speed (draws a list of 5 rows) | 100 % |
| `unit_0881B5C4` | 0x0881B5C4-0x0881B5F8 | 1 small function (forwarder with a zeroed 6-byte buffer) | 100 % |
| `unit_0881B5F8` | 0x0881B5F8-0x0881B7F0 | 1 function, speed (draws 6 entries of a record) | 100 % |
| `unit_0881B7F0` | 0x0881B7F0-0x0881B9A0 | 1 function, speed (draws the distinct bytes of a list; inline search helper) | 100 % |
| `unit_0881B9A0` | 0x0881B9A0-0x0881BF80 | 1 function (speed, opt_strength_reduction off; VFPU sine, grid drawing) | 100 % |
| `unit_0881BF80` | 0x0881BF80-0x0881C098 | 1 function (cursor by halves, wraps) | 100 % |
| `unit_0881C098` | 0x0881C098-0x0881C1C8 | 1 function (cursor by pages of 8) | 100 % |
| `unit_0881C1C8` | 0x0881C1C8-0x0881C240 | 1 small function (cursor and width) | 100 % |
| `unit_0881C240` | 0x0881C240-0x0881C2E4 | 1 small function | 100 % |
| `unit_0881C2E4` | 0x0881C2E4-0x0881C398 | 1 function (cursor up / down with wrap, returns 1 when moved) | 100 % |
| `unit_0881C398` | 0x0881C398-0x0881C45C | 1 function (cursor by pages with wrap, as func_0881C2E4) | 100 % |
| `unit_0881C45C` | 0x0881C45C-0x0881C520 | 1 function (cursor by pages with wrap, as func_0881C2E4) | 100 % |
| `unit_0881C520` | 0x0881C520-0x0881C5D8 | 1 small function (toggles a flag byte, sound) | 100 % |
| `unit_0881C5D8` | 0x0881C5D8-0x0881C68C | 1 small function (toggles and returns a flag, sound) | 100 % |
| `unit_0881C68C` | 0x0881C68C-0x0881C884 | 1 function (grid cursor with wrap) | 100 % |
| `unit_0881C884` | 0x0881C884-0x0881C944 | 1 small function (C++) | 100 % |
| `unit_0881C944` | 0x0881C944-0x0881CA34 | 1 function (C++, three checks then flag stores) | 100 % |
| `unit_0881CA34` | 0x0881CA34-0x0881CAC8 | 1 small function (C++) | 100 % |
| `unit_0881CAC8` | 0x0881CAC8-0x0881CB0C | 1 reset (call, byte and flag clear) | 100 % |
| `unit_0881CB0C` | 0x0881CB0C-0x0881CB2C | 1 function (clears flags) | 100 % |
| `unit_0881CB2C` | 0x0881CB2C-0x0881DB5C | 1 function (C++, menu input handler, nested compare-chain switches) | 100 % |
| `unit_0881DB5C` | 0x0881DB5C-0x0881E8F8 | 1 function (menu input handler; owns jtbl_08930984 and jtbl_089309A0) | 100 % |
| `unit_0881E8F8` | 0x0881E8F8-0x0881E92C | 1 small function | 100 % |
| `unit_0881E92C` | 0x0881E92C-0x0881EAF8 | 1 function (nested `switch` on the state bytes at +0x57E / +0x57F) | 100 % |
| `unit_0881EAF8` | 0x0881EAF8-0x0881EB60 | 1 small function | 100 % |
| `unit_0881EB60` | 0x0881EB60-0x0881EC2C | 1 function (byte cursor with wrap) | 100 % |
| `unit_0881EC2C` | 0x0881EC2C-0x0881ECDC | 1 function (stack buffer passed to two calls) | 100 % |
| `unit_0881ECDC` | 0x0881ECDC-0x0881ED64 | 1 small function (C++, flag bit 0x40 at +0x528) | 100 % |
| `unit_0881ED64` | 0x0881ED64-0x0881EE84 | 1 function (C++; fills a 12-byte record from one of six sources); jump table 0x089309BC-0x089309D4 in the unit | 100 % |
| `unit_0881EE84` | 0x0881EE84-0x08820B74 | 1 function, NonMatching (99.46 %: px / item2 saved registers swapped; speed, opt_propagation off) | not linked |
| `unit_08820B74` | 0x08820B74-0x08820DBC | 1 function (`switch` on six button codes, clamps); jump table 0x08930A1C-0x08930A34 in the unit | 100 % |
| `unit_08820DBC` | 0x08820DBC-0x08820FB4 | 1 function (picks one of 13 strings from a kind and flags) | 100 % |
| `unit_08820FB4` | 0x08820FB4-0x08821080 | 1 function (colour as a byte union, item drawing) | 100 % |
| `unit_08821080` | 0x08821080-0x088213E4 | 1 function (speed: seven-row table drawing, colour union) | 100 % |
| `unit_088213E4` | 0x088213E4-0x0882148C | 1 small function (counter up / down from three button tests, clamped) | 100 % |
| `unit_0882148C` | 0x0882148C-0x08821774 | 1 function (speed: two pair lists compared and drawn) | 100 % |
| `unit_08821774` | 0x08821774-0x08821828 | 1 function (speed: collects up to nine (id, value) pairs) | 100 % |
| `unit_08821828` | 0x08821828-0x08821890 | 1 small function (pair list lookup, three-way compare) | 100 % |
| `unit_08821890` | 0x08821890-0x08821924 | 1 function (C++, speed: six 12-byte records copied by structure assignment) | 100 % |
| `unit_08821924` | 0x08821924-0x08821A10 | 1 function (five records copied back, then three calls) | 100 % |
| `unit_08821A10` | 0x08821A10-0x08821ADC | 1 function (12-byte record copy with a 3 x s16 sub-structure) | 100 % |
| `unit_08821ADC` | 0x08821ADC-0x08821B58 | 1 small function (one record copied from an indexed entry) | 100 % |
| `unit_08821B58` | 0x08821B58-0x08821BD4 | 1 small function | 100 % |
| `unit_08821BD4` | 0x08821BD4-0x08821CA8 | 1 function (record copy, then item state calls) | 100 % |
| `unit_08821CA8` | 0x08821CA8-0x08821D48 | 1 function (speed: clears entries that fail func_08826EF4) | 100 % |
| `unit_08821D48` | 0x08821D48-0x0882217C | 1 function (two-colour stages through `static inline` helpers) | 100 % |
| `unit_0882217C` | 0x0882217C-0x08822210 | 1 small function (one of three strings drawn) | 100 % |
| `unit_08822210` | 0x08822210-0x0882232C | 1 function (row of icons, `s32` coordinate narrowed at its uses) | 100 % |
| `unit_0882232C` | 0x0882232C-0x08822594 | 1 function, speed; draws a header, then one line per entry with func_08892148 | 100 % |
| `unit_08822594` | 0x08822594-0x088226F0 | 1 function (speed: six flag entries drawn with a colour each) | 100 % |
| `unit_088226F0` | 0x088226F0-0x08822990 | 1 function (sibling of func_0882232C: compares two values from func_088DA398 and draws one line) | 100 % |
| `unit_08822990` | 0x08822990-0x088229B8 | 1 small function | 100 % |
| `unit_088229B8` | 0x088229B8-0x08822BF4 | 1 function (speed: three loops sharing one counter) | 100 % |
| `unit_08822BF4` | 0x08822BF4-0x08822C58 | 1 small function (counts non-zero bytes at a stride of 2) | 100 % |
| `unit_08822C58` | 0x08822C58-0x08823174 | 1 function, speed (two loops of icon/text draws; declaration order sets the saved registers) | 100 % |
| `unit_08823174` | 0x08823174-0x088232A0 | 1 function (three byte fields written to outputs, minus one) | 100 % |
| `unit_088232A0` | 0x088232A0-0x08823960 | 1 function, speed (four bit scans by an inline helper; six colour locals in one assignment chain) | 100 % |
| `unit_08823960` | 0x08823960-0x088239FC | 1 small function | 100 % |
| `unit_088239FC` | 0x088239FC-0x08823A50 | 1 small function (two flag tests) | 100 % |
| `unit_08823A50` | 0x08823A50-0x08823AE4 | 1 small function | 100 % |
| `unit_08823AE4` | 0x08823AE4-0x08823B58 | 1 small function, speed (ring search over 20 records) | 100 % |
| `unit_08823B58` | 0x08823B58-0x08823C84 | 1 function (first free record, kind byte picks the call) | 100 % |
| `unit_08823C84` | 0x08823C84-0x08823CBC | 1 small function (counts set records) | 100 % |
| `unit_08823CBC` | 0x08823CBC-0x08823DB0 | 1 function (calls func_0882DCA0 with four values of its array, then formats and prints a number); initialised array 0x08938614-0x08938620 (`.data`) in the unit | 100 % |
| `unit_08823DB0` | 0x08823DB0-0x08823DEC | 1 small function | 100 % |
| `unit_08823DEC` | 0x08823DEC-0x08823E18 | 1 small function | 100 % |
| `unit_08823E18` | 0x08823E18-0x08824B14 | 1 function, C++ (menu state machine); jump table 0x08930A40-0x08930A5C in the unit | 100 % |
| `unit_08824B14` | 0x08824B14-0x08825104 | 1 function, speed; jump tables 0x08930A5C-0x08930A94 and initialised array 0x08938650-0x08938654 (`.data`) in the unit | 100 % |
| `unit_08825104` | 0x08825104-0x08825148 | 1 section-0 entry lookup through a table | 100 % |
| `unit_08825148` | 0x08825148-0x0882545C | 1 function, NonMatching (99.70 %: saved registers of two locals swapped) | not linked |
| `unit_0882545C` | 0x0882545C-0x08825ADC | 1 function, speed (grid of item slots with a cursor; both loop nests share the column counter) | 100 % |
| `unit_08825ADC` | 0x08825ADC-0x08825D38 | 1 function (switch on the kind, table of u16 tables) | 100 % |
| `unit_08825D38` | 0x08825D38-0x08825DA8 | 1 small function (flag and timer update) | 100 % |
| `unit_08825DA8` | 0x08825DA8-0x08825E78 | 1 small function | 100 % |
| `unit_08825E78` | 0x08825E78-0x08825EE8 | 1 small function | 100 % |
| `unit_08825EE8` | 0x08825EE8-0x088260D4 | 1 function (speed; VFPU sine, two calls and a coloured box) | 100 % |
| `unit_088260D4` | 0x088260D4-0x0882619C | 1 small function | 100 % |
| `unit_0882619C` | 0x0882619C-0x088262B0 | 1 function (`#pragma opt_propagation off`: sub-record address kept in a saved register) | 100 % |
| `unit_088262B0` | 0x088262B0-0x088264F4 | 1 function, speed (two halfword outputs as one `u16 ab[2]`) | 100 % |
| `unit_088264F4` | 0x088264F4-0x08826688 | 1 function, speed (two halfword outputs as one local structure) | 100 % |
| `unit_08826688` | 0x08826688-0x088266CC | 1 field reset | 100 % |
| `unit_088266CC` | 0x088266CC-0x08826734 | 1 small function (tail call with one of two addresses) | 100 % |
| `unit_08826734` | 0x08826734-0x0882675C | 1 small function | 100 % |
| `unit_0882675C` | 0x0882675C-0x088268E0 | 1 function (cursor moved by four button bits) | 100 % |
| `unit_088268E0` | 0x088268E0-0x0882693C | 1 small function | 100 % |
| `unit_0882693C` | 0x0882693C-0x088269C0 | 1 small function | 100 % |
| `unit_088269C0` | 0x088269C0-0x08826EEC | 1 function, C++ (one virtual call; switch of about 40 labels to one shared return) | 100 % |
| `unit_08826EEC` | 0x08826EEC-0x08826EF4 | 1 small function | 100 % |
| `unit_08826EF4` | 0x08826EF4-0x08826F80 | 1 small function (flag test on a looked-up record) | 100 % |
| `unit_08826F80` | 0x08826F80-0x08826FCC | 1 count of used slots, divided | 100 % |
| `unit_08826FCC` | 0x08826FCC-0x08827194 | 1 function, speed (fills and sorts the 54-entry table at +0x684) | 100 % |
| `unit_08827194` | 0x08827194-0x0882747C | 1 function (compares the six values of two records) | 100 % |
| `unit_0882747C` | 0x0882747C-0x088275B0 | 1 function (six flags from func_0885CF9C; arg3 unused, passed by its caller) | 100 % |
| `unit_088275B0` | 0x088275B0-0x0882774C | 1 function, C++ (sorted insert by record assignment; arg3 unused, passed by its caller) | 100 % |
| `unit_0882774C` | 0x0882774C-0x088277DC | 1 small function, speed (five slots of five records) | 100 % |
| `unit_088277DC` | 0x088277DC-0x08827918 | 1 function, C++ (three virtual calls; clamped field as a struct member) | 100 % |
| `unit_08827918` | 0x08827918-0x08827AD4 | 1 function, speed (multi-line text centred) | 100 % |
| `unit_08827AD4` | 0x08827AD4-0x08827BF4 | 1 function (multi-line text drawn line by line) | 100 % |
| `unit_08827BF4` | 0x08827BF4-0x0882822C | 1 function, speed; jump table 0x08930A94-0x08930ABC in the unit | 100 % |
| `unit_0882822C` | 0x0882822C-0x08828524 | 1 function, C++ (`bool` return, compare chain with case groups) | 100 % |
| `unit_08828524` | 0x08828524-0x08828658 | 1 function (searches up to 5 bytes of a table row for a class of 15 values); jump table 0x08930ABC-0x08930AF8 in the unit | 100 % |
| `unit_08828658` | 0x08828658-0x088286E4 | 1 function (maps a byte 17-22 to a signed amount); jump table 0x08930AF8-0x08930B10 in the unit | 100 % |
| `unit_088286E4` | 0x088286E4-0x08828784 | 1 small function | 100 % |
| `unit_08828784` | 0x08828784-0x08828884 | 1 function (looks up two entries, stores the result) | 100 % |
| `unit_08828884` | 0x08828884-0x08828938 | 1 small function (C++) | 100 % |
| `unit_08828938` | 0x08828938-0x08828EEC | 1 function (switch on a state byte); jump table 0x08930B10-0x08930B2C in the unit | 100 % |
| `unit_08828EEC` | 0x08828EEC-0x08828F14 | 1 small function | 100 % |
| `unit_08828F14` | 0x08828F14-0x08828F3C | 1 small function | 100 % |
| `unit_08828F3C` | 0x08828F3C-0x0882900C | 1 function (early returns -1/0/1/2) | 100 % |
| `unit_0882900C` | 0x0882900C-0x088290A4 | 1 small function | 100 % |
| `unit_088290A4` | 0x088290A4-0x088291B4 | 1 function, speed (float constant built with `lui`/`ori`) | 100 % |
| `unit_088291B4` | 0x088291B4-0x088292AC | 1 function (index step with wrap, `s32` parameter reused) | 100 % |
| `unit_088292AC` | 0x088292AC-0x088295C0 | 1 function (saves three keys, compacts and sorts a 24-entry table, finds the keys again) | 100 % |
| `unit_088295C0` | 0x088295C0-0x08829674 | 1 small function (next used slot, wrapping at 24) | 100 % |
| `unit_08829674` | 0x08829674-0x0882981C | 1 function (state byte from a flag word and func_0882981C) | 100 % |
| `unit_0882981C` | 0x0882981C-0x088298E4 | 1 small function (two-pass search through func_08872DC4) | 100 % |
| `unit_088298E4` | 0x088298E4-0x08829928 | 1 pointer chosen by a bool flag (C++) | 100 % |
| `unit_08829928` | 0x08829928-0x08829A48 | 1 function (three guards, one shared `return 1`) | 100 % |
| `unit_08829A48` | 0x08829A48-0x08829B58 | 1 function (two-pass check, `continue` paths) | 100 % |
| `unit_08829B58` | 0x08829B58-0x08829E6C | 1 function, speed (draws a list box with up to four entries) | 100 % |
| `unit_08829E6C` | 0x08829E6C-0x08829EEC | 1 small function | 100 % |
| `unit_08829EEC` | 0x08829EEC-0x08829F04 | 2 small functions | 100 % |
| `unit_08829F04` | 0x08829F04-0x0882A168 | 1 function (switch on three layouts filling slots from func_0882A248) | 100 % |
| `unit_0882A168` | 0x0882A168-0x0882A248 | 1 function (runs six effect records through three handlers) | 100 % |
| `unit_0882A248` | 0x0882A248-0x0882A28C | 1 free-slot search | 100 % |
| `unit_0882A28C` | 0x0882A28C-0x0882A43C | 1 function (effect state machine, two `volatile` reads for the load order) | 100 % |
| `unit_0882A43C` | 0x0882A43C-0x0882A660 | 1 function (effect state machine drawing a square and a diamond; some globals `const`) | 100 % |
| `unit_0882A660` | 0x0882A660-0x0882A864 | 1 function (effect state machine; globals `const`) | 100 % |
| `unit_0882A864` | 0x0882A864-0x0882A8B8 | 1 small function | 100 % |
| `unit_0882A8B8` | 0x0882A8B8-0x0882A8FC | 1 state code from a byte field | 100 % |
| `unit_0882A8FC` | 0x0882A8FC-0x0882A988 | 1 small function (two flag tests, clears three bytes) | 100 % |
| `unit_0882A988` | 0x0882A988-0x0882A9DC | 1 small function (C++) | 100 % |
| `unit_0882A9DC` | 0x0882A9DC-0x0882AC18 | 1 function (sprite of the D_089391A8 table, display-list packet) | 100 % |
| `unit_0882AC18` | 0x0882AC18-0x0882AD70 | 1 function (sprite texture set-up and a short GE list) | 100 % |
| `unit_0882AD70` | 0x0882AD70-0x0882AF70 | 1 function (coloured two-vertex sprite) | 100 % |
| `unit_0882AF70` | 0x0882AF70-0x0882B1CC | 1 function, speed (sprite packet built on the stack) | 100 % |
| `unit_0882B1CC` | 0x0882B1CC-0x0882B624 | 1 function (coloured quad, optional extra quad) | 100 % |
| `unit_0882B624` | 0x0882B624-0x0882B94C | 1 function (5:5:5:1 coloured sprite with u/v mirroring) | 100 % |
| `unit_0882B94C` | 0x0882B94C-0x0882BBE8 | 1 function (coloured sprite, func_0882B1CC without its second quad) | 100 % |
| `unit_0882BBE8` | 0x0882BBE8-0x0882BE60 | 1 function (sprite with a colour read as four bytes) | 100 % |
| `unit_0882BE60` | 0x0882BE60-0x0882C11C | 1 function, speed (func_0882AF70 with a 5:5:5:1 colour) | 100 % |
| `unit_0882C11C` | 0x0882C11C-0x0882C3D0 | 1 function (sprite of size (w, h) with an RGBA colour) | 100 % |
| `unit_0882C3D0` | 0x0882C3D0-0x0882C7B4 | 1 function (part of a sprite, compare-chain switch on the slice) | 100 % |
| `unit_0882C7B4` | 0x0882C7B4-0x0882CC9C | 1 function (mirrored sprite; owns the jump table jtbl_08930B2C) | 100 % |
| `unit_0882CC9C` | 0x0882CC9C-0x0882CF58 | 1 function, NonMatching (97.46 %: three stores and two loads scheduled differently) | not linked |
| `unit_0882CF58` | 0x0882CF58-0x0882D220 | 1 function (textured four-vertex packet) | 100 % |
| `unit_0882D220` | 0x0882D220-0x0882D470 | 1 function (speed; VFPU sine and cosine, rotated quad from a 4-corner table) | 100 % |
| `unit_0882D470` | 0x0882D470-0x0882D6F0 | 1 function (speed, opt_propagation off; VFPU sine and cosine, rotated quad) | 100 % |
| `unit_0882D6F0` | 0x0882D6F0-0x0882D8DC | 1 function (untextured 5:5:5:1 rectangle) | 100 % |
| `unit_0882D8DC` | 0x0882D8DC-0x0882DAC0 | 1 function (flat RGBA rectangle) | 100 % |
| `unit_0882DAC0` | 0x0882DAC0-0x0882DCA0 | 1 function (5:5:5:1 line) | 100 % |
| `unit_0882DCA0` | 0x0882DCA0-0x0882DCB0 | 2 small functions | 100 % |
| `unit_0882DCB0` | 0x0882DCB0-0x0882E0D0 | 1 function (nine-piece frame) | 100 % |
| `unit_0882E0D0` | 0x0882E0D0-0x0882E2C0 | 1 function (table entry with a colour, optional marker) | 100 % |
| `unit_0882E2C0` | 0x0882E2C0-0x0882E53C | 1 function (table entry through func_0882C11C, compare-chain switch) | 100 % |
| `unit_0882E53C` | 0x0882E53C-0x0882E604 | 1 small function (rectangle filled with a table colour) | 100 % |
| `unit_0882E604` | 0x0882E604-0x0882E6F0 | 1 small function (record D_08939850 drawn twice) | 100 % |
| `unit_0882E6F0` | 0x0882E6F0-0x0882E7B4 | 1 function (speed; VFPU sine pulse) | 100 % |
| `unit_0882E7B4` | 0x0882E7B4-0x0882E86C | 1 function (speed; VFPU sine pulse colour) | 100 % |
| `unit_0882E86C` | 0x0882E86C-0x0882F4A4 | 1 function, NonMatching (99.66 %: registers of the last of eight inlined submits) | not linked |
| `unit_0882F4A4` | 0x0882F4A4-0x0882F580 | 1 function (speed; VFPU sine pulse alpha) | 100 % |
| `unit_0882F580` | 0x0882F580-0x0882F9A8 | 1 function, speed and `opt_loop_invariants off` (menu window; owns the jump tables jtbl_08930B44 and jtbl_08930B60) | 100 % |
| `unit_0882F9A8` | 0x0882F9A8-0x0882FA24 | 1 small function (box from a template, then func_0882F580) | 100 % |
| `unit_0882FA24` | 0x0882FA24-0x0882FB38 | 1 function (box layout from a template) | 100 % |
| `unit_0882FB38` | 0x0882FB38-0x0882FC50 | 1 function (box decorations: title, `"%d/%d"` counter) | 100 % |
| `unit_0882FC50` | 0x0882FC50-0x0882FD68 | 1 function (box frame by style, compare-chain switch, optional text) | 100 % |
| `unit_0882FD68` | 0x0882FD68-0x0882FDA4 | 1 small function | 100 % |
| `unit_0882FDA4` | 0x0882FDA4-0x0882FE34 | 1 small function | 100 % |
| `unit_0882FE34` | 0x0882FE34-0x08830078 | 1 function (textured sprite between two func_08832B98 calls) | 100 % |
| `unit_08830078` | 0x08830078-0x0883029C | 1 function (speed; text box with two table views of one record array) | 100 % |
| `unit_0883029C` | 0x0883029C-0x08830354 | 1 small function (sprite id from a kind and an id, two tables) | 100 % |
| `unit_08830354` | 0x08830354-0x088303A0 | 1 colour lookup through two tables | 100 % |
| `unit_088303A0` | 0x088303A0-0x088303B8 | 1 small function | 100 % |
| `unit_088303B8` | 0x088303B8-0x088303E8 | 1 small function | 100 % |
| `unit_088303E8` | 0x088303E8-0x08830550 | 1 function (combines two lookups of func_08830550) | 100 % |
| `unit_08830550` | 0x08830550-0x088306DC | 1 function (lookup with a switch on the kind) | 100 % |
| `unit_088306DC` | 0x088306DC-0x08830728 | 1 reset (bytes, clear, copy) | 100 % |
| `unit_08830728` | 0x08830728-0x088307BC | 1 small function | 100 % |
| `unit_088307BC` | 0x088307BC-0x08830850 | 1 small function (queue push of a 36-byte entry, sibling of func_08830728) | 100 % |
| `unit_08830850` | 0x08830850-0x0883095C | 1 function (queue push with an allocated copy) | 100 % |
| `unit_0883095C` | 0x0883095C-0x08830D3C | 1 function (text layout and dispatch, inline helper) | 100 % |
| `unit_08830D3C` | 0x08830D3C-0x08830F74 | 1 function (speed, `opt_rebuildconditionals off`; text lines) | 100 % |
| `unit_08830F74` | 0x08830F74-0x08830FAC | 1 small function | 100 % |
| `unit_08830FAC` | 0x08830FAC-0x0883104C | 1 small function (two-piece draw) | 100 % |
| `unit_0883104C` | 0x0883104C-0x08831188 | 1 function (C++; state switch with virtual calls) | 100 % |
| `unit_08831188` | 0x08831188-0x08831274 | 1 function (C++; state switch with virtual calls) | 100 % |
| `unit_08831274` | 0x08831274-0x08831338 | 1 function (list walk ended by 0xFFFF) | 100 % |
| `unit_08831338` | 0x08831338-0x08831418 | 1 function (`opt_propagation off`; icon drawn from a stack record) | 100 % |
| `unit_08831418` | 0x08831418-0x088314A0 | 1 small function (icon drawn from a stack record) | 100 % |
| `unit_088314A0` | 0x088314A0-0x0883185C | 1 function (speed; GE command block, inline push helper) | 100 % |
| `unit_0883185C` | 0x0883185C-0x08831CB0 | 1 function (two switches); jump tables 0x08930B7C-0x08930BAC in the unit | 100 % |
| `unit_08831CB0` | 0x08831CB0-0x08831F3C | 1 function (two quads in a display list); func_08831F3C after it stays in assembly (VFPU) | 100 % |
| `unit_08831F3C` | 0x08831F3C-0x08831FF8 | 1 function (speed; VFPU sine pulse alpha) | 100 % |
| `unit_08831FF8` | 0x08831FF8-0x08832204 | 1 function (switch without default on a lookup result) | 100 % |
| `unit_08832204` | 0x08832204-0x08832228 | 1 small function | 100 % |
| `unit_08832228` | 0x08832228-0x08832548 | 1 function (nine-piece frame) | 100 % |
| `unit_08832548` | 0x08832548-0x08832684 | 1 function (sets the byte at +0x534 from a kind, calls, then sets it back from its old value); jump tables 0x08930BAC-0x08930BDC in the unit | 100 % |
| `unit_08832684` | 0x08832684-0x08832838 | 1 function (five calls of func_0882BE60 with ids 0x105-0x107, sizes from D_08939DE4 and D_08939DF0) | 100 % |
| `unit_08832838` | 0x08832838-0x08832884 | 1 flag test and clear with a call | 100 % |
| `unit_08832884` | 0x08832884-0x08832940 | 1 function (formats a number and a text picked by two flag bits) | 100 % |
| `unit_08832940` | 0x08832940-0x08832A9C | 1 function (four calls of func_0882C7B4 with id 0x109, colour bytes read from a 32-bit argument) | 100 % |
| `unit_08832A9C` | 0x08832A9C-0x08832B98 | 1 small function | 100 % |
| `unit_08832B98` | 0x08832B98-0x08832C60 | 1 function (fills a three-word command buffer and submits it) | 100 % |
| `unit_08832C60` | 0x08832C60-0x08832CE4 | 1 small function | 100 % |
| `unit_08832CE4` | 0x08832CE4-0x08832E34 | 1 function (func_0882C7B4, a number formatted into a 16-byte buffer, func_088915B0) | 100 % |
| `unit_08832E34` | 0x08832E34-0x08832F20 | 1 function (func_0882DCA8, func_08832CE4, then a text through func_088915B0) | 100 % |
| `unit_08832F20` | 0x08832F20-0x08833290 | 1 function (formatted text into a 16-byte buffer, two blocks of calls on bits 0 and 1 of a flags argument) | 100 % |
| `unit_08833290` | 0x08833290-0x08834304 | 1 function (speed); owns the four initialised locals at 0x089387A4-0x08938850 | 100 % |
| `unit_08834304` | 0x08834304-0x08834400 | 1 function (two-step state on the byte at +0x52C, then five calls) | 100 % |
| `unit_08834400` | 0x08834400-0x0883448C | 1 small function | 100 % |
| `unit_0883448C` | 0x0883448C-0x088344FC | 1 small function | 100 % |
| `unit_088344FC` | 0x088344FC-0x08834548 | 1 two-way step on a byte field | 100 % |
| `unit_08834548` | 0x08834548-0x088345B8 | 1 small function | 100 % |
| `unit_088345B8` | 0x088345B8-0x088345FC | 1 call guarded by another call | 100 % |
| `unit_088345FC` | 0x088345FC-0x08834664 | 1 small function | 100 % |
| `unit_08834664` | 0x08834664-0x088346D8 | 1 small function | 100 % |
| `unit_088346D8` | 0x088346D8-0x08834730 | 1 small function | 100 % |
| `unit_08834730` | 0x08834730-0x0883488C | 1 function (dispatch to 13 functions on the bytes at +0x1118 / +0x111C); jump table 0x08930F40-0x08930F74 in the unit | 100 % |
| `unit_0883488C` | 0x0883488C-0x08834B0C | 1 function (C++, speed: draws a 7-entry list with marks, page / index from the byte at +0x111C divided by 7) | 100 % |
| `unit_08834B0C` | 0x08834B0C-0x08834D04 | 1 function (input handler of the state at +0x1118, plays sounds 0x13-0x15) | 100 % |
| `unit_08834D04` | 0x08834D04-0x08834D3C | 1 function (returns the halfword at +0x111E, or func_0884FB6C when the flag at +0x111D is clear) | 100 % |
| `unit_08834D3C` | 0x08834D3C-0x08835098 | 1 function (C++, dispatch on a byte to 13 cases); jump table 0x08930F74-0x08930FA8 in the unit | 100 % |
| `unit_08835098` | 0x08835098-0x088351F0 | 1 function (dispatch to 12 functions on a byte, 16-bit result); jump table 0x08930FA8-0x08930FDC in the unit | 100 % |
| `unit_088351F0` | 0x088351F0-0x08835470 | 1 function (C++, `switch` on the first word of D_09B22D70: cases 0xC, 0, 0x16, 8, 0x14) | 100 % |
| `unit_08835470` | 0x08835470-0x08835F7C | 1 function (speed, opt_propagation off; owns jtbl_08930FDC and jtbl_08931000) | 100 % |
| `unit_08835F7C` | 0x08835F7C-0x088375C8 | 1 function (36-case message switch; owns jtbl_08931018 and jtbl_089310A8) | 100 % |
| `unit_088375C8` | 0x088375C8-0x088378A8 | 1 function (`switch` on six kinds, text calls); jump table 0x089310C0-0x089310D8 in the unit | 100 % |
| `unit_088378A8` | 0x088378A8-0x08837CA4 | 1 function (speed: sets the byte at +0x534 from six kinds, then a loop of func_0883B53C calls); jump table 0x089310D8-0x089310F0 and `.data` 0x0893B234-0x0893B248 (an initialised local record) in the unit | 100 % |
| `unit_08837CA4` | 0x08837CA4-0x08837D54 | 1 function (tests two masks against the byte at +4 of a func_0885CA50 entry) | 100 % |
| `unit_08837D54` | 0x08837D54-0x08838004 | 1 function (C++, speed): formats a number with one of three formats, then draws two items; `.data` 0x0893B270-0x0893B278 (the local `u16[4]` initializer) | 100 % |
| `unit_08838004` | 0x08838004-0x088380B4 | 1 function (speed; VFPU sine pulse colour) | 100 % |
| `unit_088380B4` | 0x088380B4-0x08838458 | 1 function (an item count drawn with full-width parentheses); `.data` 0x0893B298-0x0893B2A0 (the two local `char[4]` initializers) | 100 % |
| `unit_08838458` | 0x08838458-0x08838640 | 1 function (an id picked from D_09B04E48 on two flag pairs, text through func_08891474) | 100 % |
| `unit_08838640` | 0x08838640-0x08838894 | 1 function (copies the 0x14-byte record at D_0893B32C, then func_0882FC50 / func_0882FB38 / func_08838894) | 100 % |
| `unit_08838894` | 0x08838894-0x08838AB4 | 1 function (six-byte buffer filled from func_08826EF4, kinds 5 and 6 apart) | 100 % |
| `unit_08838AB4` | 0x08838AB4-0x08838B08 | 1 function (`switch` on a byte argument); jump table 0x089310F0-0x08931124 in the unit | 100 % |
| `unit_08838B08` | 0x08838B08-0x08838E0C | 1 function (speed; alpha-gradient quad, VFPU sine) | 100 % |
| `unit_08838E0C` | 0x08838E0C-0x08838E30 | 1 small function | 100 % |
| `unit_08838E30` | 0x08838E30-0x08838F58 | 1 function (C++: three-row loop over ids of D_09B052C8, func_08892148) | 100 % |
| `unit_08838F58` | 0x08838F58-0x088392F4 | 1 function (speed: three-row loop of func_09C240A0 / func_08892148, then func_08833290) | 100 % |
| `unit_088392F4` | 0x088392F4-0x08839688 | 1 function (VFPU identity matrix, list drawing) | 100 % |
| `unit_08839688` | 0x08839688-0x08839824 | 1 function (two nested `switch` on the bytes at +0x57E / +0x57F) | 100 % |
| `unit_08839824` | 0x08839824-0x08839B30 | 1 function (C++: func_0882FA24 / func_0882F580, a formatted text and func_08891474) | 100 % |
| `unit_08839B30` | 0x08839B30-0x08839F64 | 1 function (C++: state switch on +0x57E / +0x57F, error-code chain, `(bool)(x & 1) == 1`) | 100 % |
| `unit_08839F64` | 0x08839F64-0x0883A07C | 1 function (speed: state switch; 6-byte key search over the 0xC8-byte records at D_09A0B544 + 0x57C, then func_0883A07C) | 100 % |
| `unit_0883A07C` | 0x0883A07C-0x0883A758 | 1 function, NonMatching (speed, 99.27 %: argument loads of the loop's func_08831338 call scheduled differently) | not linked |
| `unit_0883A758` | 0x0883A758-0x0883A8A4 | 1 function (speed: two drawing loops, the `s32` parameter reused as an `s16` coordinate) | 100 % |
| `unit_0883A8A4` | 0x0883A8A4-0x0883AB44 | 1 function (speed: `switch` on +0x57E without `default`, 6-byte key search) | 100 % |
| `unit_0883AB44` | 0x0883AB44-0x0883AB4C | 1 small function | 100 % |
| `unit_0883AB4C` | 0x0883AB4C-0x0883AB8C | 1 forwarder with fixed arguments | 100 % |
| `unit_0883AB8C` | 0x0883AB8C-0x0883ABE0 | 1 small function | 100 % |
| `unit_0883ABE0` | 0x0883ABE0-0x0883AE3C | 1 function (record from func_0889D7E8 copied into the object, call results in their own locals) | 100 % |
| `unit_0883AE3C` | 0x0883AE3C-0x0883B190 | 1 function (speed: two search loops, one pointer and one counter per loop) | 100 % |
| `unit_0883B190` | 0x0883B190-0x0883B3D4 | 1 function (`switch` on +0x57E, one shared `return b & ~0x2000`) | 100 % |
| `unit_0883B3D4` | 0x0883B3D4-0x0883B498 | 1 function (speed: n-th qualifying 0xC8-byte record) | 100 % |
| `unit_0883B498` | 0x0883B498-0x0883B53C | 1 function (speed: index of the record with a given 6-byte key, -1 if none) | 100 % |
| `unit_0883B53C` | 0x0883B53C-0x0883B870 | 1 function (record drawing, colour from a flag and a kind byte) | 100 % |
| `unit_0883B870` | 0x0883B870-0x0883BA38 | 1 function (two nested loops over a flat `u16` table, four `const` globals) | 100 % |
| `unit_0883BA38` | 0x0883BA38-0x0883BB10 | 1 function (two byte locals on the stack, signed `% 4` on a byte) | 100 % |
| `unit_0883BB10` | 0x0883BB10-0x0883D0EC | 1 function (C++, speed, 0x15DC: state machine; 0x70-byte record swap copied member by member) | 100 % |
| `unit_0883D0EC` | 0x0883D0EC-0x0883D184 | 1 small function | 100 % |
| `unit_0883D184` | 0x0883D184-0x0883D274 | 1 function (speed: insert into a five-entry list, shift down when full) | 100 % |
| `unit_0883D274` | 0x0883D274-0x0883D290 | 1 small function | 100 % |
| `unit_0883D290` | 0x0883D290-0x0883D3D4 | 1 function (speed: five-entry list drawing); `.data` 0x0893B400-0x0893B414 (an initialised local `Box`) in the unit | 100 % |
| `unit_0883D3D4` | 0x0883D3D4-0x0883D40C | 1 small function (one `||` chain on a global state) | 100 % |
| `unit_0883D40C` | 0x0883D40C-0x0883D4F0 | 1 function (one `||` guard, then a record update) | 100 % |
| `unit_0883D4F0` | 0x0883D4F0-0x0883D66C | 1 function (speed: `static inline` search and compare helpers) | 100 % |
| `unit_0883D66C` | 0x0883D66C-0x0883D6D0 | 1 small function | 100 % |
| `unit_0883D6D0` | 0x0883D6D0-0x0883DF88 | 1 function (speed, 0x8B8: screen drawing with 56 calls); `.data` 0x0893B414-0x0893B42C (an initialised local `u16 [6][2]`) in the unit | 100 % |
| `unit_0883DF88` | 0x0883DF88-0x0883E400 | 1 function (speed: eight-row record list with page selection); `.data` 0x0893B430-0x0893B44C (three initialised locals: a style record and two fullwidth brackets) in the unit | 100 % |
| `unit_0883E400` | 0x0883E400-0x0883E4B8 | 1 function (calls func_0882DCA0 with four values of its array, then prints a number); initialised array 0x0893B474-0x0893B480 (`.data`) in the unit | 100 % |
| `unit_0883E4B8` | 0x0883E4B8-0x0883E928 | 1 function (C++, speed: state drawing, the frame record D_0893B0F4 copied whole from a global); `.data` 0x0893B488-0x0893B49C (an initialised local layout record) in the unit | 100 % |
| `unit_0883E928` | 0x0883E928-0x0883F0CC | 1 function (`switch` on +0x52F with eight cases, shared countdown tail); jump table 0x08931124-0x08931144 in the unit | 100 % |
| `unit_0883F0CC` | 0x0883F0CC-0x0883F270 | 1 function (three-step state at +0x1198, virtual calls; C++); jump table 0x08931144-0x0893115C in the unit | 100 % |
| `unit_0883F270` | 0x0883F270-0x0883F8B4 | 1 function (input handling; three early returns joined in one `&&` guard) | 100 % |
| `unit_0883F8B4` | 0x0883F8B4-0x0883F988 | 1 function (steps four s16 counters at +0x56C); optimized for speed | 100 % |
| `unit_0883F988` | 0x0883F988-0x0883F9F8 | 1 small function (flag test, then one `&&` chain) | 100 % |
| `unit_0883F9F8` | 0x0883F9F8-0x0883FAD4 | 1 small function | 100 % |
| `unit_0883FAD4` | 0x0883FAD4-0x0883FD44 | 1 function (`switch` on +0x57D with eleven cases, an inner switch on 0 / 1); jump table 0x0893115C-0x08931188 in the unit | 100 % |
| `unit_0883FD44` | 0x0883FD44-0x0883FDF4 | 1 small function | 100 % |
| `unit_0883FDF4` | 0x0883FDF4-0x08840338 | 1 function (speed; VFPU sine, four gauges) | 100 % |
| `unit_08840338` | 0x08840338-0x0884054C | 1 function (speed; VFPU sine, fades) | 100 % |
| `unit_0884054C` | 0x0884054C-0x088405E4 | 1 function (forwards its argument / 1800 / 5 * 0x1555 to func_0882D470); optimized for speed | 100 % |
| `unit_088405E4` | 0x088405E4-0x08840BC0 | 1 function (C++, speed; VFPU sine, virtual call, gauges) | 100 % |
| `unit_08840BC0` | 0x08840BC0-0x08840C24 | 1 small function | 100 % |
| `unit_08840C24` | 0x08840C24-0x08840E30 | 1 function (speed; VFPU cosine colour) | 100 % |
| `unit_08840E30` | 0x08840E30-0x08840F30 | 1 function (speed; VFPU cosine colour) | 100 % |
| `unit_08840F30` | 0x08840F30-0x08841100 | 1 function (speed; VFPU cosine colour) | 100 % |
| `unit_08841100` | 0x08841100-0x08841520 | 1 function (C++, speed: `switch` on the mode byte at +0x1E8, two VFPU sines in an `asm` block for pulsing alphas) | 100 % |
| `unit_08841520` | 0x08841520-0x088415D0 | 1 small function | 100 % |
| `unit_088415D0` | 0x088415D0-0x08841908 | 1 function (speed, `opt_rebuildconditionals off`); draws up to five icons from D_0893ACD0 / D_0893ACE0, divisions by 7, a float scale | 100 % |
| `unit_08841908` | 0x08841908-0x08841AB4 | 1 function (C++, speed; four-slot list) | 100 % |
| `unit_08841AB4` | 0x08841AB4-0x088421C4 | 1 function (C++, speed; panel drawing, 64-bit flag test) | 100 % |
| `unit_088421C4` | 0x088421C4-0x088423E0 | 1 function (speed; icon row) | 100 % |
| `unit_088423E0` | 0x088423E0-0x08842504 | 1 function (frame drawing through two tables) | 100 % |
| `unit_08842504` | 0x08842504-0x08842628 | 1 function (frame drawing through two tables) | 100 % |
| `unit_08842628` | 0x08842628-0x088428EC | 1 function (speed; VFPU identity matrix, projected markers) | 100 % |
| `unit_088428EC` | 0x088428EC-0x088429EC | 1 function (dispatch on flags) | 100 % |
| `unit_088429EC` | 0x088429EC-0x08842BE4 | 1 function (speed; VFPU sine in an `asm` block, draws an item with a pulsing alpha); `.data` 0x0893B5D4-0x0893B5EC (the local s16[4][3] initializer) | 100 % |
| `unit_08842BE4` | 0x08842BE4-0x08842D3C | 1 function (speed; coloured bars) | 100 % |
| `unit_08842D3C` | 0x08842D3C-0x08842EE8 | 1 function (draws value / 10 as a number and value % 10 as icons spaced 0xE apart, or calls func_0882A9DC when the slot is 0xFF); optimized for speed | 100 % |
| `unit_08842EE8` | 0x08842EE8-0x08842F70 | 1 small function | 100 % |
| `unit_08842F70` | 0x08842F70-0x08843A7C | 1 function (C++, speed; HUD drawing) | 100 % |
| `unit_08843A7C` | 0x08843A7C-0x0884424C | 1 function (speed; HUD drawing) | 100 % |
| `unit_0884424C` | 0x0884424C-0x08844304 | 1 small function (`opt_propagation off`; 4-byte colour by value) | 100 % |
| `unit_08844304` | 0x08844304-0x08844390 | 1 small function (speed; float constant built inline) | 100 % |
| `unit_08844390` | 0x08844390-0x088443EC | 1 small function | 100 % |
| `unit_088443EC` | 0x088443EC-0x088444A4 | 1 function (one `||` chain) | 100 % |
| `unit_088444A4` | 0x088444A4-0x08844578 | 1 function (state byte 0x5E7) | 100 % |
| `unit_08844578` | 0x08844578-0x08844654 | 1 function | 100 % |
| `unit_08844654` | 0x08844654-0x0884469C | 1 test on a call result | 100 % |
| `unit_0884469C` | 0x0884469C-0x088446CC | 1 small function | 100 % |
| `unit_088446CC` | 0x088446CC-0x08844744 | 1 small function (nested switches) | 100 % |
| `unit_08844744` | 0x08844744-0x08844A78 | 1 function (speed; VFPU rotation and transform) | 100 % |
| `unit_08844A78` | 0x08844A78-0x08844EA0 | 1 function (C++, speed; VFPU sine colours) | 100 % |
| `unit_08844EA0` | 0x08844EA0-0x08844FC8 | 1 function (calls into 0x09xxxxxx code) | 100 % |
| `unit_08844FC8` | 0x08844FC8-0x08845270 | 1 function (speed; VFPU rotation, transformed quad) | 100 % |
| `unit_08845270` | 0x08845270-0x08845384 | 1 function | 100 % |
| `unit_08845384` | 0x08845384-0x0884558C | 1 function (speed; VFPU square root, four corner sprites) | 100 % |
| `unit_0884558C` | 0x0884558C-0x08845A34 | 1 function (sprite into the D_08A62C40 display list) | 100 % |
| `unit_08845A34` | 0x08845A34-0x08845C68 | 1 function (C++; formatted text) | 100 % |
| `unit_08845C68` | 0x08845C68-0x08845EA8 | 1 function (first globals `const`) | 100 % |
| `unit_08845EA8` | 0x08845EA8-0x08846FAC | 1 function (speed; owns jtbl_08931188 and the initialised local D_0893B6D0) | 100 % |
| `unit_08846FAC` | 0x08846FAC-0x0884706C | 1 function (two frame pieces on a flag) | 100 % |
| `unit_0884706C` | 0x0884706C-0x0884711C | 1 function (counts filled slots of 24) | 100 % |
| `unit_0884711C` | 0x0884711C-0x088471D8 | 1 function (frame row through a table) | 100 % |
| `unit_088471D8` | 0x088471D8-0x08847418 | 1 function (frame and coloured bar) | 100 % |
| `unit_08847418` | 0x08847418-0x088474DC | 1 function (frame row through two tables) | 100 % |
| `unit_088474DC` | 0x088474DC-0x088476F4 | 1 function (item line text) | 100 % |
| `unit_088476F4` | 0x088476F4-0x08847B74 | 1 function (C++; slot list with ownership tests) | 100 % |
| `unit_08847B74` | 0x08847B74-0x08847CB0 | 1 function (C++; bit set in a 256-bit mask) | 100 % |
| `unit_08847CB0` | 0x08847CB0-0x0884853C | 1 function (speed; VFPU square root, list of entries) | 100 % |
| `unit_0884853C` | 0x0884853C-0x0884860C | 1 function (speed; VFPU square root) | 100 % |
| `unit_0884860C` | 0x0884860C-0x08848630 | 2 small functions | 100 % |
| `unit_08848630` | 0x08848630-0x088487B8 | 1 function (moves the index at +0x20 of D_08A62CB4 within (count - 1) / 10 + 1 values on input bits 0x80 / 0x20); optimized for speed | 100 % |
| `unit_088487B8` | 0x088487B8-0x08848D30 | 1 function (speed; item list page and totals) | 100 % |
| `unit_08848D30` | 0x08848D30-0x08848E04 | 1 small function (C++) | 100 % |
| `unit_08848E04` | 0x08848E04-0x088490C8 | 1 function (C++; dispatch on byte 0x57C) | 100 % |
| `unit_088490C8` | 0x088490C8-0x08849120 | 1 small function | 100 % |
| `unit_08849120` | 0x08849120-0x08849300 | 2 functions (dispatch to 11 functions on a byte, one returning their result as 16 bits); jump tables 0x089311A0-0x089311FC in the unit | 100 % |
| `unit_08849300` | 0x08849300-0x088493A4 | 1 function (C++; one `&&` chain) | 100 % |
| `unit_088493A4` | 0x088493A4-0x08849404 | 1 small function | 100 % |
| `unit_08849404` | 0x08849404-0x08849478 | 1 small function | 100 % |
| `unit_08849478` | 0x08849478-0x0884953C | 1 function (menu line) | 100 % |
| `unit_0884953C` | 0x0884953C-0x088495AC | 1 small function (state reset, `switch`) | 100 % |
| `unit_088495AC` | 0x088495AC-0x08849848 | 1 function (input dispatch); jump table 0x089311FC-0x08931220 in the unit | 100 % |
| `unit_08849848` | 0x08849848-0x08849B6C | 1 function (speed; VFPU sine, text rows) | 100 % |
| `unit_08849B6C` | 0x08849B6C-0x08849BCC | 1 small function | 100 % |
| `unit_08849BCC` | 0x08849BCC-0x08849CAC | 1 function (nested guards) | 100 % |
| `unit_08849CAC` | 0x08849CAC-0x08849D7C | 1 function (centred text) | 100 % |
| `unit_08849D7C` | 0x08849D7C-0x0884A66C | 1 function (speed); jump table 0x08931220-0x08931238 and initialised locals 0x0893B760-0x0893B780 in the unit | 100 % |
| `unit_0884A66C` | 0x0884A66C-0x0884A6CC | 1 small function (one of two format strings) | 100 % |
| `unit_0884A6CC` | 0x0884A6CC-0x0884A72C | 1 small function (state reset, `switch`) | 100 % |
| `unit_0884A72C` | 0x0884A72C-0x0884A958 | 1 function (timer and random float offset) | 100 % |
| `unit_0884A958` | 0x0884A958-0x0884AAD0 | 1 function (speed; nested switches, scaled drawing) | 100 % |
| `unit_0884AAD0` | 0x0884AAD0-0x0884AB78 | 1 small function (scaled sprite, tail call) | 100 % |
| `unit_0884AB78` | 0x0884AB78-0x0884AC20 | 1 small function (scaled sprite, tail call) | 100 % |
| `unit_0884AC20` | 0x0884AC20-0x0884AE14 | 1 function (two rotated sprites) | 100 % |
| `unit_0884AE14` | 0x0884AE14-0x0884AF84 | 1 function (mirrored sprite rows) | 100 % |
| `unit_0884AF84` | 0x0884AF84-0x0884B010 | 1 small function | 100 % |
| `unit_0884B010` | 0x0884B010-0x0884B058 | 1 function (stores a table address in the object, then a call when the flag is positive) | 100 % |
| `unit_0884B058` | 0x0884B058-0x0884B0B4 | 1 small function | 100 % |
| `unit_0884B0B4` | 0x0884B0B4-0x0884B19C | 1 small function | 100 % |
| `unit_0884B19C` | 0x0884B19C-0x0884B234 | 1 small function | 100 % |
| `unit_0884B234` | 0x0884B234-0x0884B284 | 1 small function | 100 % |
| `unit_0884B284` | 0x0884B284-0x0884BB00 | 1 function (speed; GE command words, fog) | 100 % |
| `unit_0884BB00` | 0x0884BB00-0x0884BB58 | 1 small function (clears 20 bucket lists) | 100 % |
| `unit_0884BB58` | 0x0884BB58-0x0884C128 | 1 function (C++, speed; VFPU identity, display list and virtual calls) | 100 % |
| `unit_0884C128` | 0x0884C128-0x0884C22C | 1 function (GE command list on the stack) | 100 % |
| `unit_0884C22C` | 0x0884C22C-0x0884C7C0 | 1 small function | 100 % |
| `unit_0884C7C0` | 0x0884C7C0-0x0884C89C | 1 small function | 100 % |
| `unit_0884C89C` | 0x0884C89C-0x0884C914 | 1 small function | 100 % |
| `unit_0884C914` | 0x0884C914-0x0884C9B8 | 1 function (closes a GE list) | 100 % |
| `unit_0884C9B8` | 0x0884C9B8-0x0884CB24 | 1 function (VFPU vector set) | 100 % |
| `unit_0884CB24` | 0x0884CB24-0x0884CBD8 | 1 small function | 100 % |
| `unit_0884CBD8` | 0x0884CBD8-0x0884CDBC | 1 function (inserts a node in one of 20 depth buckets) | 100 % |
| `unit_0884CDBC` | 0x0884CDBC-0x0884CDE4 | 1 small function | 100 % |
| `unit_0884CDE4` | 0x0884CDE4-0x0884D06C | 1 function (VFPU identity and matrix products, display list) | 100 % |
| `unit_0884D06C` | 0x0884D06C-0x0884D0FC | 1 small function | 100 % |
| `unit_0884D0FC` | 0x0884D0FC-0x0884D158 | 1 small function | 100 % |
| `unit_0884D158` | 0x0884D158-0x0884D2F8 | 2 small functions | 100 % |
| `unit_0884D2F8` | 0x0884D2F8-0x0884D754 | 1 function (colour fade packet) | 100 % |
| `unit_0884D754` | 0x0884D754-0x0884D790 | 1 small function | 100 % |
| `unit_0884D790` | 0x0884D790-0x0884D804 | 2 small functions | 100 % |
| `unit_0884D804` | 0x0884D804-0x0884D878 | 1 small function | 100 % |
| `unit_0884D878` | 0x0884D878-0x0884DBA8 | 1 function (UMD, file and thread set-up) | 100 % |
| `unit_0884DBA8` | 0x0884DBA8-0x0884DBB8 | 1 small function | 100 % |
| `unit_0884DBB8` | 0x0884DBB8-0x0884DE34 | 1 function (two switches); jump table 0x08931340-0x08931374 in the unit | 100 % |
| `unit_0884DE34` | 0x0884DE34-0x0884DE3C | 1 small function | 100 % |
| `unit_0884DE3C` | 0x0884DE3C-0x0884E478 | 1 function (C++; loader thread state machine) | 100 % |
| `unit_0884E478` | 0x0884E478-0x0884E5B4 | 1 function (C++, speed; ring of 0x80 slots) | 100 % |
| `unit_0884E5B4` | 0x0884E5B4-0x0884E72C | 2 functions (two thread bodies with no return; sizes in symbol_addrs.txt) | 100 % |
| `unit_0884E72C` | 0x0884E72C-0x0884E788 | 1 small function (sceIoRead into the buffer at +0x9300) | 100 % |
| `unit_0884E788` | 0x0884E788-0x0884E7FC | 1 small function | 100 % |
| `unit_0884E7FC` | 0x0884E7FC-0x0884E858 | 1 small function (busy flag, then a request call) | 100 % |
| `unit_0884E858` | 0x0884E858-0x0884E884 | 1 small function | 100 % |
| `unit_0884E884` | 0x0884E884-0x0884E998 | 1 small function | 100 % |
| `unit_0884E998` | 0x0884E998-0x0884EA1C | 1 small function | 100 % |
| `unit_0884EA1C` | 0x0884EA1C-0x0884EB00 | 1 function (speed; byte table map, then an XOR per word) | 100 % |
| `unit_0884EB00` | 0x0884EB00-0x0884EC3C | 1 small function | 100 % |
| `unit_0884EC3C` | 0x0884EC3C-0x0884ECAC | 1 small function | 100 % |
| `unit_0884ECAC` | 0x0884ECAC-0x0884ED24 | 1 small function | 100 % |
| `unit_0884ED24` | 0x0884ED24-0x0884ED94 | 1 small function (speed; key lookup in 0x32D pairs) | 100 % |
| `unit_0884ED94` | 0x0884ED94-0x0884EDC8 | 1 small function | 100 % |
| `unit_0884EDC8` | 0x0884EDC8-0x0884EF0C | 1 function (C++; seek and read retried under a semaphore) | 100 % |
| `unit_0884EF0C` | 0x0884EF0C-0x0884F0D8 | 1 function (C++; slot records in 0x20000-byte chunks) | 100 % |
| `unit_0884F0D8` | 0x0884F0D8-0x0884F190 | 1 function (seek retried until it lands) | 100 % |
| `unit_0884F190` | 0x0884F190-0x0884F244 | 1 function (drive wait, then a read loop until the full size is read) | 100 % |
| `unit_0884F244` | 0x0884F244-0x0884F2CC | 1 function (seek retried until it lands) | 100 % |
| `unit_0884F2CC` | 0x0884F2CC-0x0884F2E0 | 1 small function | 100 % |
| `unit_0884F2E0` | 0x0884F2E0-0x0884F3FC | 1 function (C++; module load and start, retried) | 100 % |
| `unit_0884F3FC` | 0x0884F3FC-0x0884F440 | 1 comparison of a 20-byte entry | 100 % |
| `unit_0884F440` | 0x0884F440-0x0884F510 | 1 function (C++; block and offset table of 0x1A01 entries) | 100 % |
| `unit_0884F510` | 0x0884F510-0x0884F5F4 | 3 tests with a fallback call | 100 % |
| `unit_0884F5F4` | 0x0884F5F4-0x0884F670 | 1 small function | 100 % |
| `unit_0884F670` | 0x0884F670-0x0884F86C | 1 function (state from an error code) | 100 % |
| `unit_0884F86C` | 0x0884F86C-0x0884F8D4 | 2 small functions | 100 % |
| `unit_0884F8D4` | 0x0884F8D4-0x0884FA0C | 1 function (large object reset) | 100 % |
| `unit_0884FA0C` | 0x0884FA0C-0x0884FA5C | 1 small function | 100 % |
| `unit_0884FA5C` | 0x0884FA5C-0x0884FAC4 | 1 function (`switch` with two tests of the argument); jump table 0x08931374-0x0893138C in the unit | 100 % |
| `unit_0884FAC4` | 0x0884FAC4-0x0884FAFC | 1 small function (sets a bit of a u16 array) | 100 % |
| `unit_0884FAFC` | 0x0884FAFC-0x0884FB38 | 1 small function (clears a bit of a u16 array) | 100 % |
| `unit_0884FB38` | 0x0884FB38-0x0884FB6C | 1 small function (tests a bit of a u16 array) | 100 % |
| `unit_0884FB6C` | 0x0884FB6C-0x0884FBA4 | 1 small function | 100 % |
| `unit_0884FBA4` | 0x0884FBA4-0x0884FC0C | 1 small function (counter clamped to 0..9999999) | 100 % |
| `unit_0884FC0C` | 0x0884FC0C-0x0884FC74 | 1 small function (counter clamped to 0..9999999) | 100 % |
| `unit_0884FC74` | 0x0884FC74-0x0884FC94 | 1 table lookup | 100 % |
| `unit_0884FC94` | 0x0884FC94-0x0884FCB0 | 1 small function | 100 % |
| `unit_0884FCB0` | 0x0884FCB0-0x0884FDC4 | 1 function (chain of eight bit tests) | 100 % |
| `unit_0884FDC4` | 0x0884FDC4-0x0884FE10 | 1 small function (speed; index in a table ended by 0xEA60) | 100 % |
| `unit_0884FE10` | 0x0884FE10-0x0884FE80 | 1 small function (sets a bit by table index) | 100 % |
| `unit_0884FE80` | 0x0884FE80-0x0884FEEC | 1 small function (tests a bit by table index) | 100 % |
| `unit_0884FEEC` | 0x0884FEEC-0x0884FF24 | 1 small function (u16 counter clamped to 9999) | 100 % |
| `unit_0884FF24` | 0x0884FF24-0x0884FF4C | 2 small functions | 100 % |
| `unit_0884FF4C` | 0x0884FF4C-0x0884FF80 | 1 small function (sum of two u16 counters, clamped) | 100 % |
| `unit_0884FF80` | 0x0884FF80-0x0884FFB8 | 1 small function (u16 counter clamped to 9999) | 100 % |
| `unit_0884FFB8` | 0x0884FFB8-0x0884FFE0 | 2 small functions | 100 % |
| `unit_0884FFE0` | 0x0884FFE0-0x08850010 | 1 small function | 100 % |
| `unit_08850010` | 0x08850010-0x08850044 | 1 small function | 100 % |
| `unit_08850044` | 0x08850044-0x08850078 | 1 small function | 100 % |
| `unit_08850078` | 0x08850078-0x08850158 | 1 function (float table scaled by a call result) | 100 % |
| `unit_08850158` | 0x08850158-0x08850238 | 1 function (float table scaled by a call result) | 100 % |
| `unit_08850238` | 0x08850238-0x0885028C | 1 small function (unsigned value scaled by a float table) | 100 % |
| `unit_0885028C` | 0x0885028C-0x088503F8 | 2 small functions | 100 % |
| `unit_088503F8` | 0x088503F8-0x0885048C | 1 function (sum over a 0xFF-terminated byte list, capped at 9999); optimized for speed | 100 % |
| `unit_0885048C` | 0x0885048C-0x08850520 | 1 function (sum over a 0xFF-terminated byte list, capped at 9999); optimized for speed | 100 % |
| `unit_08850520` | 0x08850520-0x0885057C | 1 small function (sum of two calls, capped at 9999) | 100 % |
| `unit_0885057C` | 0x0885057C-0x0885058C | 1 small function | 100 % |
| `unit_0885058C` | 0x0885058C-0x088505E0 | 1 small function (counter capped at 9999999) | 100 % |
| `unit_088505E0` | 0x088505E0-0x08850618 | 1 small function (sets a bit of a bit array) | 100 % |
| `unit_08850618` | 0x08850618-0x08850648 | 1 function (tests a bit of the set at +0x6ADE8) | 100 % |
| `unit_08850648` | 0x08850648-0x088506A4 | 1 small function (clears a bit of a bit array) | 100 % |
| `unit_088506A4` | 0x088506A4-0x08850704 | 1 small function (first free 12-byte entry); optimized for speed | 100 % |
| `unit_08850704` | 0x08850704-0x08850724 | 1 entry test | 100 % |
| `unit_08850724` | 0x08850724-0x088507F4 | 1 function (fills the first free 12-byte entry); optimized for speed | 100 % |
| `unit_088507F4` | 0x088507F4-0x08850868 | 1 small function (clears a 12-byte entry) | 100 % |
| `unit_08850868` | 0x08850868-0x08850910 | 1 function (stores an index by kind of a 12-byte entry); jump table 0x0893138C-0x089313A8 in the unit | 100 % |
| `unit_08850910` | 0x08850910-0x08850C34 | 1 function (copies entries into six slots) | 100 % |
| `unit_08850C34` | 0x08850C34-0x08850C9C | 1 small function (entry test written with a `goto`) | 100 % |
| `unit_08850C9C` | 0x08850C9C-0x08850D04 | 1 small function | 100 % |
| `unit_08850D04` | 0x08850D04-0x08850E58 | 1 function (checks five indexes against five tables) | 100 % |
| `unit_08850E58` | 0x08850E58-0x08850EC4 | 1 small function (count over two ids) | 100 % |
| `unit_08850EC4` | 0x08850EC4-0x08850EFC | 1 small function | 100 % |
| `unit_08850EFC` | 0x08850EFC-0x08850FB8 | 1 function (value / 100 limited by func_08850E58, remainder kept); optimized for speed | 100 % |
| `unit_08850FB8` | 0x08850FB8-0x0885100C | 1 small function (counter capped at 0x22550FF) | 100 % |
| `unit_0885100C` | 0x0885100C-0x08851078 | 1 small function | 100 % |
| `unit_08851078` | 0x08851078-0x08851144 | 1 function (copies up to 32 pairs); optimized for speed | 100 % |
| `unit_08851144` | 0x08851144-0x0885115C | 1 small function | 100 % |
| `unit_0885115C` | 0x0885115C-0x0885128C | 2 functions (`func_0885115C`, a tail call through a vtable, and `func_088511B4`); C++, `#pragma exceptions off` | 100 % |
| `unit_0885128C` | 0x0885128C-0x0885148C | 1 function (flags from level thresholds, two nested loops) | 100 % |
| `unit_0885148C` | 0x0885148C-0x088516A4 | section and entry lookup in the block at `D_089CC440`, 21 wrappers with a fixed section number | 23/23 functions, 100 % |
| `unit_088516A4` | 0x088516A4-0x08851C3C | 3 functions (16-bit value of a 40-byte record by kind 0-5, from arguments, from a 0x8C-byte record, from the object at +0x4A0); jump tables 0x089313A8-0x089313F0 in the unit | 100 % |
| `unit_08851C3C` | 0x08851C3C-0x08851D3C | 2 small functions | 100 % |
| `unit_08851D3C` | 0x08851D3C-0x08851DBC | 1 small function (flag of a record, kind below 5) | 100 % |
| `unit_08851DBC` | 0x08851DBC-0x08851E54 | 1 function (byte of a record when a call returns 1) | 100 % |
| `unit_08851E54` | 0x08851E54-0x08851EC8 | 1 small function (byte of a record when a call returns 1) | 100 % |
| `unit_08851EC8` | 0x08851EC8-0x08851F20 | 1 small function (first halfword of a 24- or 28-byte record) | 100 % |
| `unit_08851F20` | 0x08851F20-0x08851F94 | 1 small function (first halfword of a 24- or 28-byte record) | 100 % |
| `unit_08851F94` | 0x08851F94-0x08851FEC | 1 small function (first halfword of a 24- or 28-byte record) | 100 % |
| `unit_08851FEC` | 0x08851FEC-0x0885205C | 1 small function (byte from a table of byte tables) | 100 % |
| `unit_0885205C` | 0x0885205C-0x088520A8 | 1 byte table lookup | 100 % |
| `unit_088520A8` | 0x088520A8-0x088520C8 | 1 entry getter | 100 % |
| `unit_088520C8` | 0x088520C8-0x088520D0 | 1 small function | 100 % |
| `unit_088520D0` | 0x088520D0-0x08852114 | 1 non-zero 16-bit counter | 100 % |
| `unit_08852114` | 0x08852114-0x08852200 | 1 function (float key table ended by -1.0f, linear interpolation) | 100 % |
| `unit_08852200` | 0x08852200-0x088522CC | 1 function (float key table ended by -1.0f, linear interpolation; one `volatile` field) | 100 % |
| `unit_088522CC` | 0x088522CC-0x08852618 | 1 function (colour key table ended by -1, interpolation byte by byte) | 100 % |
| `unit_08852618` | 0x08852618-0x088526B4 | 1 function (float key table ended by -1.0f, linear interpolation) | 100 % |
| `unit_088526B4` | 0x088526B4-0x088526F8 | 1 small function (random float); optimized for speed | 100 % |
| `unit_088526F8` | 0x088526F8-0x08852740 | 1 small function (random float); optimized for speed | 100 % |
| `unit_08852740` | 0x08852740-0x08852834 | 1 function (speed; VFPU cross products) | 100 % |
| `unit_08852834` | 0x08852834-0x08852954 | 1 function (VFPU row lengths) | 100 % |
| `unit_08852954` | 0x08852954-0x08852A44 | 1 function (s16 table indexed by two bytes and a selector) | 100 % |
| `unit_08852A44` | 0x08852A44-0x08852A50 | 1 small function | 100 % |
| `unit_08852A50` | 0x08852A50-0x08852A60 | 1 small function | 100 % |
| `unit_08852A60` | 0x08852A60-0x08852C20 | 1 function (copies a record into the block at +0x30); optimized for speed | 100 % |
| `unit_08852C20` | 0x08852C20-0x08852DF8 | 1 function (copies 14 bytes, then three setter calls) | 100 % |
| `unit_08852DF8` | 0x08852DF8-0x08852E38 | 1 slot scan | 100 % |
| `unit_08852E38` | 0x08852E38-0x08852EE0 | 1 function (search in a table of 30 thresholds); optimized for speed | 100 % |
| `unit_08852EE0` | 0x08852EE0-0x08852F1C | 1 small function (sets a flag of a 62-bit array) | 100 % |
| `unit_08852F1C` | 0x08852F1C-0x08852F58 | 1 function (tests a bit of the set at +0x44AC, ids below 62) | 100 % |
| `unit_08852F58` | 0x08852F58-0x08852FA0 | 1 small function (counts the flags of a 62-bit array) | 100 % |
| `unit_08852FA0` | 0x08852FA0-0x08853004 | 1 small function (counts the first n flags); optimized for speed | 100 % |
| `unit_08853004` | 0x08853004-0x088530C4 | 2 small functions | 100 % |
| `unit_088530C4` | 0x088530C4-0x0885320C | 1 function (two search loops over records, two stack buffers); optimized for speed | 100 % |
| `unit_0885320C` | 0x0885320C-0x088534E8 | 1 function (text search and copy, mode switch); optimized for speed | 100 % |
| `unit_088534E8` | 0x088534E8-0x088538B4 | 1 function (character class test, switch of code points and three ranges) | 100 % |
| `unit_088538B4` | 0x088538B4-0x08853ABC | 1 function (halfword character copy with case and code conversions); optimized for speed | 100 % |
| `unit_08853ABC` | 0x08853ABC-0x08853C88 | 1 function (adds a count of an item to a list, cap 99); optimized for speed | 100 % |
| `unit_08853C88` | 0x08853C88-0x08853E20 | 1 function (clears and initialises a large block, MAC address and clock) | 100 % |
| `unit_08853E20` | 0x08853E20-0x088542EC | 1 function (ranks of 31 bit-field records from thresholds); optimized for speed | 100 % |
| `unit_088542EC` | 0x088542EC-0x08854BAC | 1 function (stores a 0x1078-byte record in one of 96 slots); C++, optimized for speed | 100 % |
| `unit_08854BAC` | 0x08854BAC-0x08854BEC | 1 small function | 100 % |
| `unit_08854BEC` | 0x08854BEC-0x08854CCC | 2 small functions | 100 % |
| `unit_08854CCC` | 0x08854CCC-0x08854D64 | 2 small functions | 100 % |
| `unit_08854D64` | 0x08854D64-0x08854D88 | 1 small function | 100 % |
| `unit_08854D88` | 0x08854D88-0x08854E44 | 1 small function | 100 % |
| `unit_08854E44` | 0x08854E44-0x08854EB0 | 3 small functions | 100 % |
| `unit_08854EB0` | 0x08854EB0-0x08854FCC | 3 small functions | 100 % |
| `unit_08854FCC` | 0x08854FCC-0x08855038 | 3 small functions | 100 % |
| `unit_08855038` | 0x08855038-0x08855160 | 1 function (chain of ten checks) | 100 % |
| `unit_08855160` | 0x08855160-0x088551F0 | 1 function (checks a zero-ended list of 29 ids with func_0884FE80); initialised array 0x0899CBC0-0x0899CBFC (`.data`) in the unit | 100 % |
| `unit_088551F0` | 0x088551F0-0x08855278 | 1 small function (sets a flag of a 64-bit field, then a call) | 100 % |
| `unit_08855278` | 0x08855278-0x088552E0 | 1 small function (tests a flag of a 64-bit field) | 100 % |
| `unit_088552E0` | 0x088552E0-0x088553DC | 1 function (counts entries of 11 lists ended by 0) | 100 % |
| `unit_088553DC` | 0x088553DC-0x08855410 | 1 small function | 100 % |
| `unit_08855410` | 0x08855410-0x08855428 | 1 small function | 100 % |
| `unit_08855428` | 0x08855428-0x08855ED0 | 1 function (24 blocks calling func_0884FAC4 or func_0884FAFC from the value of func_088900C4) | 100 % |
| `unit_08855ED0` | 0x08855ED0-0x08855F98 | 1 function (five records copied from a call result) | 100 % |
| `unit_08855F98` | 0x08855F98-0x088564F8 | 1 function (speed, opt_unroll_loops off: fills four grids with weighted picks) | 100 % |
| `unit_088564F8` | 0x088564F8-0x08856550 | 1 small function (halfword selector mapped to a table value) | 100 % |
| `unit_08856550` | 0x08856550-0x0885658C | 2 small functions | 100 % |
| `unit_0885658C` | 0x0885658C-0x088567B4 | 1 function (display-list commands and one packet) | 100 % |
| `unit_088567B4` | 0x088567B4-0x088567C8 | 1 small function | 100 % |
| `unit_088567C8` | 0x088567C8-0x0885683C | 1 small function (flag test, then two calls) | 100 % |
| `unit_0885683C` | 0x0885683C-0x08856884 | 1 state set with two calls | 100 % |
| `unit_08856884` | 0x08856884-0x088568AC | 1 small function | 100 % |
| `unit_088568AC` | 0x088568AC-0x08856920 | 1 small function | 100 % |
| `unit_08856920` | 0x08856920-0x088569F8 | 1 function (search in 24 slots, value from a 24-byte table); optimized for speed | 100 % |
| `unit_088569F8` | 0x088569F8-0x08856B24 | 1 function (counts over 24 slots) | 100 % |
| `unit_08856B24` | 0x08856B24-0x08856BC8 | 1 function (random byte from a flag) | 100 % |
| `unit_08856BC8` | 0x08856BC8-0x08856C94 | 2 small functions (C++) | 100 % |
| `unit_08856C94` | 0x08856C94-0x08856CA0 | 1 small function | 100 % |
| `unit_08856CA0` | 0x08856CA0-0x08856D14 | 1 small function (maps a byte 0-4 to a value, compare chain) | 100 % |
| `unit_08856D14` | 0x08856D14-0x08856D60 | 1 small function (maps a byte to a value, compare chain with a default) | 100 % |
| `unit_08856D60` | 0x08856D60-0x08856DA0 | 1 byte search | 100 % |
| `unit_08856DA0` | 0x08856DA0-0x08856E34 | 1 function (searches a byte among 6 records of 0x8C bytes) | 100 % |
| `unit_08856E34` | 0x08856E34-0x08856E8C | 1 small function (C++) | 100 % |
| `unit_08856E8C` | 0x08856E8C-0x08856F04 | 1 small function (checks 50 flags of a bit array) | 100 % |
| `unit_08856F04` | 0x08856F04-0x08856F7C | 1 small function (checks 25 flags of a bit array); optimized for speed | 100 % |
| `unit_08856F7C` | 0x08856F7C-0x08856FF4 | 1 small function (checks 40 flags of a bit array); optimized for speed | 100 % |
| `unit_08856FF4` | 0x08856FF4-0x08857058 | 1 small function | 100 % |
| `unit_08857058` | 0x08857058-0x088570D8 | 1 small function (tests a flag of a bit array indexed by an id and a slot) | 100 % |
| `unit_088570D8` | 0x088570D8-0x08857148 | 1 small function (any of 5 flags of an id set) | 100 % |
| `unit_08857148` | 0x08857148-0x088571C8 | 1 small function (sets a flag of a bit array indexed by an id and a slot) | 100 % |
| `unit_088571C8` | 0x088571C8-0x088571E8 | 1 bit test | 100 % |
| `unit_088571E8` | 0x088571E8-0x088571F8 | 1 small function | 100 % |
| `unit_088571F8` | 0x088571F8-0x08857294 | 1 small function | 100 % |
| `unit_08857294` | 0x08857294-0x088572B0 | 1 small function | 100 % |
| `unit_088572B0` | 0x088572B0-0x088572E8 | 1 small function | 100 % |
| `unit_088572E8` | 0x088572E8-0x088574A4 | 1 function (copies bytes, float pairs and a word of a block) | 100 % |
| `unit_088574A4` | 0x088574A4-0x08857558 | 1 function (compares two blocks byte by byte); optimized for speed | 100 % |
| `unit_08857558` | 0x08857558-0x088575C0 | 1 small function (search among 24 slots) | 100 % |
| `unit_088575C0` | 0x088575C0-0x088576BC | 1 function (VFPU normalize and dot product) | 100 % |
| `unit_088576BC` | 0x088576BC-0x088577E0 | 1 function (nested flag tests and calls) | 100 % |
| `unit_088577E0` | 0x088577E0-0x088578A0 | 1 small function | 100 % |
| `unit_088578A0` | 0x088578A0-0x0885793C | 1 small function (fixed sequence of flag calls) | 100 % |
| `unit_0885793C` | 0x0885793C-0x088579BC | 1 small function (random choice between two call orders) | 100 % |
| `unit_088579BC` | 0x088579BC-0x08857A34 | 1 small function (random choice, flag calls) | 100 % |
| `unit_08857A34` | 0x08857A34-0x08857A80 | 1 small function (any of three flag bits) | 100 % |
| `unit_08857A80` | 0x08857A80-0x08857C18 | 1 function (compares a 16-bit count with a level 0-14); jump table 0x089313F0-0x0893142C in the unit | 100 % |
| `unit_08857C18` | 0x08857C18-0x08857C2C | 2 small functions | 100 % |
| `unit_08857C2C` | 0x08857C2C-0x08857C38 | 1 small function | 100 % |
| `unit_08857C38` | 0x08857C38-0x08857C98 | 1 small function | 100 % |
| `unit_08857C98` | 0x08857C98-0x08857CF0 | 1 small function (tests a flag of a 0x4ED-bit set) | 100 % |
| `unit_08857CF0` | 0x08857CF0-0x08857D2C | 1 small function (sets a flag of a 0x4ED-bit set) | 100 % |
| `unit_08857D2C` | 0x08857D2C-0x08857D6C | 1 bit clear | 100 % |
| `unit_08857D6C` | 0x08857D6C-0x08857D88 | 1 small function | 100 % |
| `unit_08857D88` | 0x08857D88-0x08857E6C | 1 function (64-bit flag word mapped to a value) | 100 % |
| `unit_08857E6C` | 0x08857E6C-0x08857E74 | 1 small function | 100 % |
| `unit_08857E74` | 0x08857E74-0x08858008 | 1 function (value from a record and its 64-bit flag word) | 100 % |
| `unit_08858008` | 0x08858008-0x08858010 | 1 small function | 100 % |
| `unit_08858010` | 0x08858010-0x08858184 | 1 function (value from a record and its 64-bit flag word) | 100 % |
| `unit_08858184` | 0x08858184-0x088581C0 | 1 small function (class 0/1/2 of a value) | 100 % |
| `unit_088581C0` | 0x088581C0-0x0885821C | 1 small function (rank against five thresholds) | 100 % |
| `unit_0885821C` | 0x0885821C-0x08858238 | 1 small function (float table read) | 100 % |
| `unit_08858238` | 0x08858238-0x088585E8 | 1 function (fills a 0x88-byte record) | 100 % |
| `unit_088585E8` | 0x088585E8-0x08858840 | 1 function (speed; three ranked slots sorted) | 100 % |
| `unit_08858840` | 0x08858840-0x088588BC | 1 small function (dated record passed to func_08858904) | 100 % |
| `unit_088588BC` | 0x088588BC-0x08858904 | 1 small function | 100 % |
| `unit_08858904` | 0x08858904-0x08858BD8 | 1 function (10-entry history of 0x88-byte records) | 100 % |
| `unit_08858BD8` | 0x08858BD8-0x08858E48 | 1 function (speed; history lookup) | 100 % |
| `unit_08858E48` | 0x08858E48-0x08858F1C | 1 function (counter, record every 10th) | 100 % |
| `unit_08858F1C` | 0x08858F1C-0x08858FF4 | 1 function (C++; replaces the id at +0x682 of D_08A62C7C when the new one comes earlier in a list of 19 ids); initialised array 0x0899CCFC-0x0899CD24 (`.data`) in the unit | 100 % |
| `unit_08858FF4` | 0x08858FF4-0x088590B0 | 1 function (display and GE set-up) | 100 % |
| `unit_088590B0` | 0x088590B0-0x08859174 | 1 function (C++; one-byte bool test) | 100 % |
| `unit_08859174` | 0x08859174-0x08859188 | 1 small function | 100 % |
| `unit_08859188` | 0x08859188-0x08859218 | 1 small function | 100 % |
| `unit_08859218` | 0x08859218-0x08859224 | 1 small function | 100 % |
| `unit_08859224` | 0x08859224-0x088592A8 | 1 small function | 100 % |
| `unit_088592A8` | 0x088592A8-0x088592E4 | 1 small function | 100 % |
| `unit_088592E4` | 0x088592E4-0x08859480 | 1 function (speed; display-list chain of 19 entries) | 100 % |
| `unit_08859480` | 0x08859480-0x088596C8 | 1 function (speed; word copy into a display list) | 100 % |
| `unit_088596C8` | 0x088596C8-0x08859728 | 1 small function (display-list patch) | 100 % |
| `unit_08859728` | 0x08859728-0x08859768 | 1 display-list enqueue | 100 % |
| `unit_08859768` | 0x08859768-0x088597BC | 1 small function (`sync` and 16 nops, then a flag) | 100 % |
| `unit_088597BC` | 0x088597BC-0x088597FC | 1 function (waits for the flag D_08A62C45; two nops in the loop) | 100 % |
| `unit_088597FC` | 0x088597FC-0x0885981C | 2 small functions | 100 % |
| `unit_0885981C` | 0x0885981C-0x08859848 | 1 small function (doubling count, capped) | 100 % |
| `unit_08859848` | 0x08859848-0x08859AE4 | 1 function (speed; chunk lookup in a `.TMH` header) | 100 % |
| `unit_08859AE4` | 0x08859AE4-0x08859AF0 | 1 small function | 100 % |
| `unit_08859AF0` | 0x08859AF0-0x08859B44 | 1 small function | 100 % |
| `unit_08859B44` | 0x08859B44-0x08859C40 | 1 function, NonMatching (the allocator of the heaps, hypothesis; same behaviour on random heaps) | not linked |
| `unit_08859C40` | 0x08859C40-0x08859D14 | 1 function (frees a block of the func_08859B44 heap, hypothesis) | 100 % |
| `unit_08859D14` | 0x08859D14-0x0885A1B8 | 1 function; jump table 0x0893142C-0x08931450 in the unit | 100 % |
| `unit_0885A1B8` | 0x0885A1B8-0x0885A23C | 1 small function | 100 % |
| `unit_0885A23C` | 0x0885A23C-0x0885A8E0 | 1 function (two switches); jump table 0x08931450-0x08931474 (`.rodata`) in the unit | 100 % |
| `unit_0885A8E0` | 0x0885A8E0-0x0885A8F0 | 1 small function | 100 % |
| `unit_0885A8F0` | 0x0885A8F0-0x0885A934 | 1 small function | 100 % |
| `unit_0885A934` | 0x0885A934-0x0885A95C | 1 small function | 100 % |
| `unit_0885A95C` | 0x0885A95C-0x0885A994 | 1 small function | 100 % |
| `unit_0885A994` | 0x0885A994-0x0885AA20 | 1 small function | 100 % |
| `unit_0885AA20` | 0x0885AA20-0x0885AA7C | 1 small function | 100 % |
| `unit_0885AA7C` | 0x0885AA7C-0x0885AAEC | 1 small function | 100 % |
| `unit_0885AAEC` | 0x0885AAEC-0x0885AC8C | 1 function (allocation through func_08859B44, inlined constructor) | 100 % |
| `unit_0885AC8C` | 0x0885AC8C-0x0885ACA0 | 1 small function | 100 % |
| `unit_0885ACA0` | 0x0885ACA0-0x0885ACA8 | 1 small function | 100 % |
| `unit_0885ACA8` | 0x0885ACA8-0x0885AED0 | 1 function (speed) | 100 % |
| `unit_0885AED0` | 0x0885AED0-0x0885AF28 | 1 small function (speed; 24-pair table search) | 100 % |
| `unit_0885AF28` | 0x0885AF28-0x0885AFF8 | 1 function (speed, `opt_rebuildconditionals off`; 24-pair table search) | 100 % |
| `unit_0885AFF8` | 0x0885AFF8-0x0885B048 | 1 small function | 100 % |
| `unit_0885B048` | 0x0885B048-0x0885B160 | 1 function (speed; 0xAC-entry bitmap scan) | 100 % |
| `unit_0885B160` | 0x0885B160-0x0885B21C | 1 small function | 100 % |
| `unit_0885B21C` | 0x0885B21C-0x0885B3A0 | 1 small function | 100 % |
| `unit_0885B3A0` | 0x0885B3A0-0x0885B5B8 | 1 function (speed) | 100 % |
| `unit_0885B5B8` | 0x0885B5B8-0x0885B718 | 1 function (10-byte entry lookup by id pair) | 100 % |
| `unit_0885B718` | 0x0885B718-0x0885B7D0 | 1 function (bit test) | 100 % |
| `unit_0885B7D0` | 0x0885B7D0-0x0885B82C | 1 small function (bit test) | 100 % |
| `unit_0885B82C` | 0x0885B82C-0x0885B9E0 | 1 function (weighted random pick) | 100 % |
| `unit_0885B9E0` | 0x0885B9E0-0x0885BB00 | 1 function (speed; slot count decrease) | 100 % |
| `unit_0885BB00` | 0x0885BB00-0x0885BD0C | 1 function (speed, recursive; slot count decrease) | 100 % |
| `unit_0885BD0C` | 0x0885BD0C-0x0885BDAC | 1 small function (speed; slot search) | 100 % |
| `unit_0885BDAC` | 0x0885BDAC-0x0885BE08 | 1 small function | 100 % |
| `unit_0885BE08` | 0x0885BE08-0x0885C0F0 | 1 function (speed); jump table 0x08931474-0x0893148C (`.rodata`) in the unit | 100 % |
| `unit_0885C0F0` | 0x0885C0F0-0x0885C124 | 1 small function (bit set) | 100 % |
| `unit_0885C124` | 0x0885C124-0x0885C13C | 1 small function | 100 % |
| `unit_0885C13C` | 0x0885C13C-0x0885C290 | 1 function (speed; wrapping 0xAC-entry pair table walk) | 100 % |
| `unit_0885C290` | 0x0885C290-0x0885C33C | 1 function (speed; slot value lookup by id) | 100 % |
| `unit_0885C33C` | 0x0885C33C-0x0885C3DC | 1 function (speed; slot value sum by id) | 100 % |
| `unit_0885C3DC` | 0x0885C3DC-0x0885C498 | 1 function (speed; free room for an id) | 100 % |
| `unit_0885C498` | 0x0885C498-0x0885C580 | 1 function (speed; room left under a cap of 99) | 100 % |
| `unit_0885C580` | 0x0885C580-0x0885C5BC | 1 small function | 100 % |
| `unit_0885C5BC` | 0x0885C5BC-0x0885C5DC | 2 small functions | 100 % |
| `unit_0885C5DC` | 0x0885C5DC-0x0885C6F0 | 1 function (C++; Shell sort of {u16 key, s16 value} records, gap / 3); optimized for speed | 100 % |
| `unit_0885C6F0` | 0x0885C6F0-0x0885C718 | 1 small function | 100 % |
| `unit_0885C718` | 0x0885C718-0x0885C75C | 1 small function | 100 % |
| `unit_0885C75C` | 0x0885C75C-0x0885C818 | 1 function (speed; 6-byte entries filled from two lookups) | 100 % |
| `unit_0885C818` | 0x0885C818-0x0885C83C | 1 small function | 100 % |
| `unit_0885C83C` | 0x0885C83C-0x0885C968 | 1 function (byte member of a record of one of seven tables, `include/unk_tables.h`); jump table 0x0893148C-0x089314A8 in the unit | 100 % |
| `unit_0885C968` | 0x0885C968-0x0885CA50 | 1 function (dispatch to seven lookups on a byte); jump table 0x089314A8-0x089314C4 in the unit | 100 % |
| `unit_0885CA50` | 0x0885CA50-0x0885CB68 | 1 function (address of a record of one of the seven tables); jump table 0x089314C4-0x089314E0 in the unit | 100 % |
| `unit_0885CB68` | 0x0885CB68-0x0885CB98 | 1 small function | 100 % |
| `unit_0885CB98` | 0x0885CB98-0x0885CCD0 | 1 function (word member of a record of one of the seven tables); jump table 0x089314E0-0x089314FC in the unit | 100 % |
| `unit_0885CCD0` | 0x0885CCD0-0x0885CCE8 | 1 small function | 100 % |
| `unit_0885CCE8` | 0x0885CCE8-0x0885CD18 | 1 small function | 100 % |
| `unit_0885CD18` | 0x0885CD18-0x0885CDB8 | 1 small function | 100 % |
| `unit_0885CDB8` | 0x0885CDB8-0x0885CE00 | 1 small function | 100 % |
| `unit_0885CE00` | 0x0885CE00-0x0885CE38 | 2 small functions | 100 % |
| `unit_0885CE38` | 0x0885CE38-0x0885CF9C | 1 function (value of a kind-6 item from the tables D_08960BA4, D_08979448; base / 10 or / 15 added); optimized for speed | 100 % |
| `unit_0885CF9C` | 0x0885CF9C-0x0885D134 | 1 function (sums the signed bytes of a 40-byte record that carry a given key, then three sub-entries, `include/unk_tables.h`); jump table 0x08931514-0x08931530 in the unit | 100 % |
| `unit_0885D134` | 0x0885D134-0x0885D1D4 | 1 small function | 100 % |
| `unit_0885D1D4` | 0x0885D1D4-0x0885D300 | 1 function (counts accepted items, `s8` product) | 100 % |
| `unit_0885D300` | 0x0885D300-0x0885DB70 | 1 function (switch on 14 cases); jump table 0x08931530-0x08931568 (`.rodata`) in the unit | 100 % |
| `unit_0885DB70` | 0x0885DB70-0x0885DBD0 | 1 small function (one-case switch) | 100 % |
| `unit_0885DBD0` | 0x0885DBD0-0x0885DC30 | 1 small function (one-case switch) | 100 % |
| `unit_0885DC30` | 0x0885DC30-0x0885DD38 | 1 function (low 4 bits of a 40-byte entry from one of five tables); jump table 0x08931568-0x08931584 in the unit | 100 % |
| `unit_0885DD38` | 0x0885DD38-0x0885DD9C | 1 function (dispatch to two functions on a byte); jump table 0x08931584-0x089315A0 in the unit | 100 % |
| `unit_0885DD9C` | 0x0885DD9C-0x0885DF38 | 1 function (tests a mask against a byte of a 40-byte entry from one of five tables); jump table 0x089315A0-0x089315BC in the unit | 100 % |
| `unit_0885DF38` | 0x0885DF38-0x0885DFA0 | 1 small function | 100 % |
| `unit_0885DFA0` | 0x0885DFA0-0x0885E244 | 1 function (speed; 0x1A-byte record requirements check) | 100 % |
| `unit_0885E244` | 0x0885E244-0x0885E270 | 1 small function | 100 % |
| `unit_0885E270` | 0x0885E270-0x0885E2E4 | 1 small function (`opt_rebuildconditionals off`) | 100 % |
| `unit_0885E2E4` | 0x0885E2E4-0x0885E348 | 1 small function | 100 % |
| `unit_0885E348` | 0x0885E348-0x0885E3D4 | 1 small function (4-bit counter capped at 4) | 100 % |
| `unit_0885E3D4` | 0x0885E3D4-0x0885E478 | 1 function (flag bits of a 12-byte entry) | 100 % |
| `unit_0885E478` | 0x0885E478-0x0885E528 | 1 function (flag bits of a 12-byte entry) | 100 % |
| `unit_0885E528` | 0x0885E528-0x0885E5C0 | 1 function (flag bit of a 12-byte entry) | 100 % |
| `unit_0885E5C0` | 0x0885E5C0-0x0885E664 | 1 function (flag bits of a 12-byte entry) | 100 % |
| `unit_0885E664` | 0x0885E664-0x0885E718 | 1 function; initialised array 0x089A5B80-0x089A5B90 (`.data`) in the unit; optimized for speed | 100 % |
| `unit_0885E718` | 0x0885E718-0x0885E748 | 1 small function | 100 % |
| `unit_0885E748` | 0x0885E748-0x0885E834 | 1 function (speed; sum over three ids) | 100 % |
| `unit_0885E834` | 0x0885E834-0x0885E878 | 1 small function | 100 % |
| `unit_0885E878` | 0x0885E878-0x0885E950 | 1 function (bit tests by kind) | 100 % |
| `unit_0885E950` | 0x0885E950-0x0885E988 | 1 small function (speed; first free slot of three) | 100 % |
| `unit_0885E988` | 0x0885E988-0x0885E9F8 | 1 small function | 100 % |
| `unit_0885E9F8` | 0x0885E9F8-0x0885EA08 | 1 small function | 100 % |
| `unit_0885EA08` | 0x0885EA08-0x0885EAA4 | 1 function (speed; ids expanded by count) | 100 % |
| `unit_0885EAA4` | 0x0885EAA4-0x0885EB34 | 1 function (40-byte record value plus a capped level) | 100 % |
| `unit_0885EB34` | 0x0885EB34-0x0885EBC8 | 1 function (byte of a record by kind) | 100 % |
| `unit_0885EBC8` | 0x0885EBC8-0x0885ECF4 | 1 function (speed; 12-byte item copy, value sum) | 100 % |
| `unit_0885ECF4` | 0x0885ECF4-0x0885EE48 | 1 function (speed; item value by kind) | 100 % |
| `unit_0885EE48` | 0x0885EE48-0x0885EEA4 | 1 small function | 100 % |
| `unit_0885EEA4` | 0x0885EEA4-0x0885EF20 | 1 small function | 100 % |
| `unit_0885EF20` | 0x0885EF20-0x0885F068 | 1 function (maximum of record bytes, clamped) | 100 % |
| `unit_0885F068` | 0x0885F068-0x0885F194 | 1 function (level against record thresholds) | 100 % |
| `unit_0885F194` | 0x0885F194-0x0885F290 | 1 function (float value from two tables) | 100 % |
| `unit_0885F290` | 0x0885F290-0x0885F354 | 1 function (sets a nibble in one of three tables) | 100 % |
| `unit_0885F354` | 0x0885F354-0x0885F434 | 1 function (tests a nibble in one of three tables) | 100 % |
| `unit_0885F434` | 0x0885F434-0x0885F7D4 | 1 function (speed; clears bits of three consecutive byte arrays) | 100 % |
| `unit_0885F7D4` | 0x0885F7D4-0x0885F82C | 1 small function (speed; 10-byte record search) | 100 % |
| `unit_0885F82C` | 0x0885F82C-0x0885F848 | 1 small function | 100 % |
| `unit_0885F848` | 0x0885F848-0x0885F8E8 | 1 function (node tree walk, record pointers) | 100 % |
| `unit_0885F8E8` | 0x0885F8E8-0x0885F928 | 1 small function (floats, passes three arguments on) | 100 % |
| `unit_0885F928` | 0x0885F928-0x0885F9A0 | 1 function (node tree search by id) | 100 % |
| `unit_0885F9A0` | 0x0885F9A0-0x0885FA0C | 1 small function | 100 % |
| `unit_0885FA0C` | 0x0885FA0C-0x0885FB54 | 1 function (speed; recursive node update) | 100 % |
| `unit_0885FB54` | 0x0885FB54-0x0885FBB4 | 1 small function | 100 % |
| `unit_0885FBB4` | 0x0885FBB4-0x0885FBF4 | 1 lookup then call | 100 % |
| `unit_0885FBF4` | 0x0885FBF4-0x0885FC9C | 1 function (VFPU matrix copy, tree walk) | 100 % |
| `unit_0885FC9C` | 0x0885FC9C-0x0885FE44 | 1 function (VFPU matrix blend, tree walk) | 100 % |
| `unit_0885FE44` | 0x0885FE44-0x0885FF5C | 1 function (VFPU basis from two vectors) | 100 % |
| `unit_0885FF5C` | 0x0885FF5C-0x0885FFBC | 1 small function | 100 % |
| `unit_0885FFBC` | 0x0885FFBC-0x0886005C | 1 function (VFPU vector difference) | 100 % |
| `unit_0886005C` | 0x0886005C-0x0886025C | 1 function (VFPU scale and rotation matrix) | 100 % |
| `unit_0886025C` | 0x0886025C-0x08860328 | 1 function, speed (maximum over two nested walks of variable-size records) | 100 % |
| `unit_08860328` | 0x08860328-0x0886053C | 1 function (C++; VFPU matrix products, virtual calls) | 100 % |
| `unit_0886053C` | 0x0886053C-0x08860648 | 1 function (VFPU matrix product, tree walk) | 100 % |
| `unit_08860648` | 0x08860648-0x088606D0 | 1 function (VFPU matrix product, tree walk) | 100 % |
| `unit_088606D0` | 0x088606D0-0x08860710 | 3 small functions | 100 % |
| `unit_08860710` | 0x08860710-0x08860758 | 1 function with the shape of func_0884B010 | 100 % |
| `unit_08860758` | 0x08860758-0x08860760 | 1 small function | 100 % |
| `unit_08860760` | 0x08860760-0x08860768 | 1 small function | 100 % |
| `unit_08860768` | 0x08860768-0x088607A8 | 1 small function | 100 % |
| `unit_088607A8` | 0x088607A8-0x088607F8 | 1 small function | 100 % |
| `unit_088607F8` | 0x088607F8-0x08860848 | 1 function (VFPU vector copy) | 100 % |
| `unit_08860848` | 0x08860848-0x08860A04 | 1 function (three float vectors from a live table or from defaults) | 100 % |
| `unit_08860A04` | 0x08860A04-0x08860A78 | 1 function (clear, then three default vectors) | 100 % |
| `unit_08860A78` | 0x08860A78-0x08860B24 | 1 function (three vectors copied from a source or set to defaults) | 100 % |
| `unit_08860B24` | 0x08860B24-0x08860C54 | 1 function (three vectors, a switch on the kind for fixed ones) | 100 % |
| `unit_08860C54` | 0x08860C54-0x08860CB0 | 1 function (three default vectors) | 100 % |
| `unit_08860CB0` | 0x08860CB0-0x08860EC0 | 1 function (colour eased towards a float target, written as bytes) | 100 % |
| `unit_08860EC0` | 0x08860EC0-0x08861184 | 1 function (VFPU transform, display-list light words) | 100 % |
| `unit_08861184` | 0x08861184-0x088614DC | 1 function (VFPU transform, display-list light words) | 100 % |
| `unit_088614DC` | 0x088614DC-0x0886159C | 1 small function | 100 % |
| `unit_0886159C` | 0x0886159C-0x088615E4 | 1 function with the shape of func_0884B010 | 100 % |
| `unit_088615E4` | 0x088615E4-0x08861604 | 1 table-address initialiser | 100 % |
| `unit_08861604` | 0x08861604-0x0886167C | 1 small function | 100 % |
| `unit_0886167C` | 0x0886167C-0x08861694 | 1 small function | 100 % |
| `unit_08861694` | 0x08861694-0x0886171C | 1 small function | 100 % |
| `unit_0886171C` | 0x0886171C-0x08861C7C | 1 function, speed (GE commands for the materials of one part) | 100 % |
| `unit_08861C7C` | 0x08861C7C-0x08861D7C | 1 small function | 100 % |
| `unit_08861D7C` | 0x08861D7C-0x08861E9C | 1 small function | 100 % |
| `unit_08861E9C` | 0x08861E9C-0x08862354 | 1 function (VFPU scale, rotation by order, translation); jump table 0x089315BC-0x089315DC in the unit | 100 % |
| `unit_08862354` | 0x08862354-0x088623DC | 1 function (VFPU scale matrix product) | 100 % |
| `unit_088623DC` | 0x088623DC-0x08862510 | 1 function (speed; VFPU vector set, entry copy) | 100 % |
| `unit_08862510` | 0x08862510-0x08862518 | 1 small function | 100 % |
| `unit_08862518` | 0x08862518-0x088626D0 | 1 function, speed (eight GE texture words per entry) | 100 % |
| `unit_088626D0` | 0x088626D0-0x088626DC | 1 small function | 100 % |
| `unit_088626DC` | 0x088626DC-0x088626E4 | 1 small function | 100 % |
| `unit_088626E4` | 0x088626E4-0x08862710 | 1 small function (VFPU identity) | 100 % |
| `unit_08862710` | 0x08862710-0x08862768 | 4 small functions | 100 % |
| `unit_08862768` | 0x08862768-0x088627AC | 1 small function (entry address) | 100 % |
| `unit_088627AC` | 0x088627AC-0x088627B4 | 1 small function | 100 % |
| `unit_088627B4` | 0x088627B4-0x08862800 | 1 small function (entry address) | 100 % |
| `unit_08862800` | 0x08862800-0x088629DC | 1 function, speed (three bytes of each listed material) | 100 % |
| `unit_088629DC` | 0x088629DC-0x08862BB8 | 1 function, speed (bytes 4-6 of each listed material) | 100 % |
| `unit_08862BB8` | 0x08862BB8-0x08862D34 | 1 function, speed (byte 3 of each listed material) | 100 % |
| `unit_08862D34` | 0x08862D34-0x08862DAC | 1 function (blend word chosen by a switch) | 100 % |
| `unit_08862DAC` | 0x08862DAC-0x08862E00 | 1 small function (sets or clears bit 0 of an entry) | 100 % |
| `unit_08862E00` | 0x08862E00-0x08862E54 | 1 small function (sets or clears bit 1 of an entry) | 100 % |
| `unit_08862E54` | 0x08862E54-0x08862E64 | 1 small function | 100 % |
| `unit_08862E64` | 0x08862E64-0x08862FE0 | 1 function (GE state words from a flag word) | 100 % |
| `unit_08862FE0` | 0x08862FE0-0x088630D0 | 1 function (VFPU float arithmetic) | 100 % |
| `unit_088630D0` | 0x088630D0-0x08863198 | 1 function (key lookup then interpolation) | 100 % |
| `unit_08863198` | 0x08863198-0x088632D8 | 1 function, speed (channel values of an animation header) | 100 % |
| `unit_088632D8` | 0x088632D8-0x088633CC | 1 function (VFPU rotation and translation) | 100 % |
| `unit_088633CC` | 0x088633CC-0x0886364C | 1 function (speed, no unrolling; VFPU scale, rotation, translation) | 100 % |
| `unit_0886364C` | 0x0886364C-0x08863668 | 1 small function | 100 % |
| `unit_08863668` | 0x08863668-0x088637C4 | 1 function (key search by time from a hint index) | 100 % |
| `unit_088637C4` | 0x088637C4-0x08863B70 | 1 function, speed (timers of the animation slots) | 100 % |
| `unit_08863B70` | 0x08863B70-0x08863D58 | 1 function (VFPU blend and transform) | 100 % |
| `unit_08863D58` | 0x08863D58-0x08863DF4 | 1 small function | 100 % |
| `unit_08863DF4` | 0x08863DF4-0x08863E70 | 1 function (starts or stops one animation slot) | 100 % |
| `unit_08863E70` | 0x08863E70-0x088640F8 | 1 function (speed; VFPU vector clear, entry set-up) | 100 % |
| `unit_088640F8` | 0x088640F8-0x088641C0 | 1 function (C++, speed; VFPU identity, virtual calls) | 100 % |
| `unit_088641C0` | 0x088641C0-0x0886421C | 1 small function | 100 % |
| `unit_0886421C` | 0x0886421C-0x0886423C | 1 element address | 100 % |
| `unit_0886423C` | 0x0886423C-0x088642FC | 1 function (VFPU vector clear) | 100 % |
| `unit_088642FC` | 0x088642FC-0x08864348 | 1 small function | 100 % |
| `unit_08864348` | 0x08864348-0x08864408 | 1 function (time inside a slot range, with wrap) | 100 % |
| `unit_08864408` | 0x08864408-0x08864440 | 1 small function (time before a slot start) | 100 % |
| `unit_08864440` | 0x08864440-0x088644E8 | 1 small function | 100 % |
| `unit_088644E8` | 0x088644E8-0x08864544 | 1 small function | 100 % |
| `unit_08864544` | 0x08864544-0x0886454C | 1 small function | 100 % |
| `unit_0886454C` | 0x0886454C-0x08864554 | 1 small function | 100 % |
| `unit_08864554` | 0x08864554-0x08864634 | 1 small function | 100 % |
| `unit_08864634` | 0x08864634-0x088646A4 | 1 small function (C++) | 100 % |
| `unit_088646A4` | 0x088646A4-0x088646B4 | 2 small functions | 100 % |
| `unit_088646B4` | 0x088646B4-0x088646F0 | 1 small function | 100 % |
| `unit_088646F0` | 0x088646F0-0x0886477C | 1 small function | 100 % |
| `unit_0886477C` | 0x0886477C-0x08865044 | 1 function, speed (GE commands of one model group) | 100 % |
| `unit_08865044` | 0x08865044-0x08865254 | 1 function (VFPU transform, scale, rotation) | 100 % |
| `unit_08865254` | 0x08865254-0x088652DC | 1 function (record lookup by id % 1000); optimized for speed | 100 % |
| `unit_088652DC` | 0x088652DC-0x088653D0 | 1 function (C++; VFPU scale and matrix product) | 100 % |
| `unit_088653D0` | 0x088653D0-0x08865480 | 1 function (VFPU Z rotation) | 100 % |
| `unit_08865480` | 0x08865480-0x08865530 | 1 function (VFPU X rotation) | 100 % |
| `unit_08865530` | 0x08865530-0x088655E0 | 1 function (VFPU Y rotation) | 100 % |
| `unit_088655E0` | 0x088655E0-0x088655F8 | 1 small function (VFPU identity) | 100 % |
| `unit_088655F8` | 0x088655F8-0x08865648 | 1 small function, speed (three angles to floats) | 100 % |
| `unit_08865648` | 0x08865648-0x0886574C | 1 function (C++, speed; VFPU vector add, virtual call) | 100 % |
| `unit_0886574C` | 0x0886574C-0x08865810 | 1 function, C++, speed (slots of each part through a virtual call) | 100 % |
| `unit_08865810` | 0x08865810-0x08865934 | 1 function, C++, speed (starts the animation of each part) | 100 % |
| `unit_08865934` | 0x08865934-0x08865A24 | 1 small function (C++) | 100 % |
| `unit_08865A24` | 0x08865A24-0x08865A2C | 1 small function | 100 % |
| `unit_08865A2C` | 0x08865A2C-0x08865A64 | 1 small function | 100 % |
| `unit_08865A64` | 0x08865A64-0x08865A9C | 1 small function (sets flag bits) | 100 % |
| `unit_08865A9C` | 0x08865A9C-0x08865ADC | 1 flag clear | 100 % |
| `unit_08865ADC` | 0x08865ADC-0x08865BAC | 1 function (mode byte and flag bits) | 100 % |
| `unit_08865BAC` | 0x08865BAC-0x08865BD0 | 1 small function | 100 % |
| `unit_08865BD0` | 0x08865BD0-0x08865C2C | 1 small function (position from a table entry) | 100 % |
| `unit_08865C2C` | 0x08865C2C-0x08865C88 | 1 small function (position from a table entry) | 100 % |
| `unit_08865C88` | 0x08865C88-0x08865CB8 | 1 small function (tests flag bits) | 100 % |
| `unit_08865CB8` | 0x08865CB8-0x08865CEC | 1 small function | 100 % |
| `unit_08865CEC` | 0x08865CEC-0x08865D54 | 1 small function (counter update) | 100 % |
| `unit_08865D54` | 0x08865D54-0x08865D84 | 1 small function (id from a 0x1D0-byte table) | 100 % |
| `unit_08865D84` | 0x08865D84-0x08865DBC | 1 small function, C++ (pointer to member cleared) | 100 % |
| `unit_08865DBC` | 0x08865DBC-0x08865DC4 | 1 small function | 100 % |
| `unit_08865DC4` | 0x08865DC4-0x08865DD4 | 1 small function | 100 % |
| `unit_08865DD4` | 0x08865DD4-0x08865E40 | 1 small function (step from a float and a count) | 100 % |
| `unit_08865E40` | 0x08865E40-0x08865E78 | 2 small functions | 100 % |
| `unit_08865E78` | 0x08865E78-0x08865E94 | 1 small function (VFPU vector add) | 100 % |
| `unit_08865E94` | 0x08865E94-0x08865EC0 | 1 small function (VFPU vector adds) | 100 % |
| `unit_08865EC0` | 0x08865EC0-0x08865F24 | 1 small function | 100 % |
| `unit_08865F24` | 0x08865F24-0x08865F68 | 1 small function | 100 % |
| `unit_08865F68` | 0x08865F68-0x08865F8C | 1 small function | 100 % |
| `unit_08865F8C` | 0x08865F8C-0x08866050 | 1 small function | 100 % |
| `unit_08866050` | 0x08866050-0x08866284 | 1 function (C++; VFPU distance, zone selection, virtual calls) | 100 % |
| `unit_08866284` | 0x08866284-0x088662B8 | one function (switch on a byte field) | 100 % |
| `unit_088662B8` | 0x088662B8-0x088664A8 | 1 small function | 100 % |
| `unit_088664A8` | 0x088664A8-0x088664F8 | 1 small function | 100 % |
| `unit_088664F8` | 0x088664F8-0x088665A8 | 1 function, speed (clears 15 list heads) | 100 % |
| `unit_088665A8` | 0x088665A8-0x088666B4 | 1 function, C++ (frees 15 lists of objects) | 100 % |
| `unit_088666B4` | 0x088666B4-0x08866708 | 1 small function (C++) | 100 % |
| `unit_08866708` | 0x08866708-0x0886678C | 1 small function (C++) | 100 % |
| `unit_0886678C` | 0x0886678C-0x08866864 | 1 function (48 entries of type 1 given a block) | 100 % |
| `unit_08866864` | 0x08866864-0x0886691C | 1 function, speed (48 entries of type 1 released) | 100 % |
| `unit_0886691C` | 0x0886691C-0x088669F4 | 1 function (48 entries of type 2 given a block) | 100 % |
| `unit_088669F4` | 0x088669F4-0x08866AAC | 1 function (48 entries of type 2 released) | 100 % |
| `unit_08866AAC` | 0x08866AAC-0x08866B5C | 1 small function | 100 % |
| `unit_08866B5C` | 0x08866B5C-0x08866B8C | 1 small function (bump allocator, first pool) | 100 % |
| `unit_08866B8C` | 0x08866B8C-0x08866BD4 | 1 small function | 100 % |
| `unit_08866BD4` | 0x08866BD4-0x08866C04 | 1 small function (bump allocator, second pool) | 100 % |
| `unit_08866C04` | 0x08866C04-0x08866CB8 | 1 small function | 100 % |
| `unit_08866CB8` | 0x08866CB8-0x08866DC8 | 2 small functions | 100 % |
| `unit_08866DC8` | 0x08866DC8-0x08866E10 | 1 small function (slot state test) | 100 % |
| `unit_08866E10` | 0x08866E10-0x08866F6C | 1 function (slot id from two tables) | 100 % |
| `unit_08866F6C` | 0x08866F6C-0x08866FB0 | 1 small function | 100 % |
| `unit_08866FB0` | 0x08866FB0-0x08867008 | 1 small function | 100 % |
| `unit_08867008` | 0x08867008-0x08867058 | 4 forwarders building a byte index | 100 % |
| `unit_08867058` | 0x08867058-0x08867260 | 1 function, speed (swaps eight slots through a buffer) | 100 % |
| `unit_08867260` | 0x08867260-0x088673CC | 1 function (copies eight slots) | 100 % |
| `unit_088673CC` | 0x088673CC-0x088675BC | 1 function, C++ (slot state machine, virtual calls) | 100 % |
| `unit_088675BC` | 0x088675BC-0x088676D8 | 1 function (frees one slot) | 100 % |
| `unit_088676D8` | 0x088676D8-0x0886789C | 1 function (model loaded into a slot) | 100 % |
| `unit_0886789C` | 0x0886789C-0x08867B34 | 1 function (C++, speed; node set-up from file blocks, VFPU identity) | 100 % |
| `unit_08867B34` | 0x08867B34-0x08867D10 | 1 function (model loaded into a slot) | 100 % |
| `unit_08867D10` | 0x08867D10-0x08867EC8 | 1 function (model loaded into a slot) | 100 % |
| `unit_08867EC8` | 0x08867EC8-0x08867F34 | 1 small function | 100 % |
| `unit_08867F34` | 0x08867F34-0x08868234 | 1 function, speed (model loaded into a slot) | 100 % |
| `unit_08868234` | 0x08868234-0x08868498 | 1 function (model copied into a slot) | 100 % |
| `unit_08868498` | 0x08868498-0x08868678 | 1 function (frees the blocks of six parts) | 100 % |
| `unit_08868678` | 0x08868678-0x08868680 | 1 small function | 100 % |
| `unit_08868680` | 0x08868680-0x08868778 | 1 small function | 100 % |
| `unit_08868778` | 0x08868778-0x088688C8 | 1 function (frees the blocks of one part) | 100 % |
| `unit_088688C8` | 0x088688C8-0x088689F4 | 2 small functions | 100 % |
| `unit_088689F4` | 0x088689F4-0x088689FC | 1 small function | 100 % |
| `unit_088689FC` | 0x088689FC-0x08868B6C | 1 function (two byte mappings by `switch`); jump tables 0x089315DC-0x08931628 in the unit | 100 % |
| `unit_08868B6C` | 0x08868B6C-0x08868C04 | 1 function (on-screen keyboard status) | 100 % |
| `unit_08868C04` | 0x08868C04-0x08868CE8 | 1 small function | 100 % |
| `unit_08868CE8` | 0x08868CE8-0x08868E54 | 1 function (fills a parameter block; `switch` compares) | 100 % |
| `unit_08868E54` | 0x08868E54-0x08868F0C | 1 function (bounded u16 text copy) | 100 % |
| `unit_08868F0C` | 0x08868F0C-0x08868F50 | 1 small function | 100 % |
| `unit_08868F50` | 0x08868F50-0x08869424 | 1 function (speed; stick input, VFPU arc tangent) | 100 % |
| `unit_08869424` | 0x08869424-0x08869504 | 1 function (maps a kind to one of 14 saturating byte counters); jump table 0x0893165C-0x089316DC in the unit | 100 % |
| `unit_08869504` | 0x08869504-0x08869564 | 1 small function | 100 % |
| `unit_08869564` | 0x08869564-0x08869570 | 1 small function | 100 % |
| `unit_08869570` | 0x08869570-0x088695F4 | 1 small function | 100 % |
| `unit_088695F4` | 0x088695F4-0x08869750 | 1 function (speed; nearest table entry, VFPU distance) | 100 % |
| `unit_08869750` | 0x08869750-0x08869774 | 1 small function | 100 % |
| `unit_08869774` | 0x08869774-0x088697D4 | 1 small function | 100 % |
| `unit_088697D4` | 0x088697D4-0x08869880 | 1 function (id lookup in a 16-byte table) | 100 % |
| `unit_08869880` | 0x08869880-0x088698B8 | 1 small function | 100 % |
| `unit_088698B8` | 0x088698B8-0x088698EC | 1 small function | 100 % |
| `unit_088698EC` | 0x088698EC-0x08869904 | 1 small function | 100 % |
| `unit_08869904` | 0x08869904-0x0886A054 | 1 function (clears and sets up many fields; unrolled loops) | 100 % |
| `unit_0886A054` | 0x0886A054-0x0886A0B4 | 1 small function | 100 % |
| `unit_0886A0B4` | 0x0886A0B4-0x0886A2D8 | 1 function (weighted pick from a table) | 100 % |
| `unit_0886A2D8` | 0x0886A2D8-0x0886A30C | 1 small function | 100 % |
| `unit_0886A30C` | 0x0886A30C-0x0886A35C | 1 small function | 100 % |
| `unit_0886A35C` | 0x0886A35C-0x0886A3AC | 1 small function | 100 % |
| `unit_0886A3AC` | 0x0886A3AC-0x0886A444 | 1 small function | 100 % |
| `unit_0886A444` | 0x0886A444-0x0886A4CC | 1 small function | 100 % |
| `unit_0886A4CC` | 0x0886A4CC-0x0886A524 | 1 small function | 100 % |
| `unit_0886A524` | 0x0886A524-0x0886A58C | 1 small function | 100 % |
| `unit_0886A58C` | 0x0886A58C-0x0886A60C | 1 small function | 100 % |
| `unit_0886A60C` | 0x0886A60C-0x0886A648 | 1 small function | 100 % |
| `unit_0886A648` | 0x0886A648-0x0886A73C | 1 function (loop over 0x2C-byte entries) | 100 % |
| `unit_0886A73C` | 0x0886A73C-0x0886A77C | 1 counter | 100 % |
| `unit_0886A77C` | 0x0886A77C-0x0886A7D8 | 1 small function | 100 % |
| `unit_0886A7D8` | 0x0886A7D8-0x0886A87C | 1 function (C++, `bool` result) | 100 % |
| `unit_0886A87C` | 0x0886A87C-0x0886A8AC | 1 small function | 100 % |
| `unit_0886A8AC` | 0x0886A8AC-0x0886AA28 | 1 function (C++, one virtual call) | 100 % |
| `unit_0886AA28` | 0x0886AA28-0x0886AB7C | 1 function (C++) | 100 % |
| `unit_0886AB7C` | 0x0886AB7C-0x0886AD0C | 1 function | 100 % |
| `unit_0886AD0C` | 0x0886AD0C-0x0886AD58 | 1 small function | 100 % |
| `unit_0886AD58` | 0x0886AD58-0x0886AEEC | 1 function (clamp to 9999, record lookups) | 100 % |
| `unit_0886AEEC` | 0x0886AEEC-0x0886AF2C | 1 small function | 100 % |
| `unit_0886AF2C` | 0x0886AF2C-0x0886B064 | 1 function (loop over 2 slots, s16 timers); optimized for speed | 100 % |
| `unit_0886B064` | 0x0886B064-0x0886B0E0 | 1 small function | 100 % |
| `unit_0886B0E0` | 0x0886B0E0-0x0886B7C0 | 1 function (nested switches on two state bytes, messages) | 100 % |
| `unit_0886B7C0` | 0x0886B7C0-0x0886B8DC | 1 function (sum of seven unaligned u16 values) | 100 % |
| `unit_0886B8DC` | 0x0886B8DC-0x0886B918 | 1 small function | 100 % |
| `unit_0886B918` | 0x0886B918-0x0886BA50 | 1 function (message, `switch` with an empty case) | 100 % |
| `unit_0886BA50` | 0x0886BA50-0x0886BBE4 | 1 function (one-case `switch`, message) | 100 % |
| `unit_0886BBE4` | 0x0886BBE4-0x0886BCD0 | 1 function (message 6, flag loop unrolled by 7) | 100 % |
| `unit_0886BCD0` | 0x0886BCD0-0x0886BD84 | 1 function (loop over 2 entries, `switch`) | 100 % |
| `unit_0886BD84` | 0x0886BD84-0x0886BE34 | 1 function (loop over 2 entries) | 100 % |
| `unit_0886BE34` | 0x0886BE34-0x0886BE50 | 1 small function | 100 % |
| `unit_0886BE50` | 0x0886BE50-0x0886BEA4 | 1 small function | 100 % |
| `unit_0886BEA4` | 0x0886BEA4-0x0886BF28 | 1 function (C++, opt_propagation off) | 100 % |
| `unit_0886BF28` | 0x0886BF28-0x0886BFBC | 1 function (word list copied to bytes) | 100 % |
| `unit_0886BFBC` | 0x0886BFBC-0x0886C008 | 1 small function | 100 % |
| `unit_0886C008` | 0x0886C008-0x0886C1E0 | 1 function (two search loops) | 100 % |
| `unit_0886C1E0` | 0x0886C1E0-0x0886C218 | 1 small function | 100 % |
| `unit_0886C218` | 0x0886C218-0x0886C59C | 1 function (`switch` with `default` first, clears 5 slots); optimized for speed | 100 % |
| `unit_0886C59C` | 0x0886C59C-0x0886C768 | 1 function (speed; search loops) | 100 % |
| `unit_0886C768` | 0x0886C768-0x0886C8AC | 1 function (sums over 4 objects, `switch`); optimized for speed | 100 % |
| `unit_0886C8AC` | 0x0886C8AC-0x0886C914 | 1 small function (message 9) | 100 % |
| `unit_0886C914` | 0x0886C914-0x0886CA74 | 1 function (loop over 2 entries); optimized for speed | 100 % |
| `unit_0886CA74` | 0x0886CA74-0x0886CADC | 1 function (loop unrolled by 5) | 100 % |
| `unit_0886CADC` | 0x0886CADC-0x0886CC24 | 1 function (20 entries, float timers); optimized for speed | 100 % |
| `unit_0886CC24` | 0x0886CC24-0x0886CDF8 | 1 function (first free slot of 20 entries); optimized for speed | 100 % |
| `unit_0886CDF8` | 0x0886CDF8-0x0886CE10 | 1 small function | 100 % |
| `unit_0886CE10` | 0x0886CE10-0x0886CE4C | 1 small function | 100 % |
| `unit_0886CE4C` | 0x0886CE4C-0x0886CE90 | 1 small function | 100 % |
| `unit_0886CE90` | 0x0886CE90-0x0886CEA8 | 1 small function | 100 % |
| `unit_0886CEA8` | 0x0886CEA8-0x0886CF78 | 1 small function | 100 % |
| `unit_0886CF78` | 0x0886CF78-0x0886CFA0 | 1 small function | 100 % |
| `unit_0886CFA0` | 0x0886CFA0-0x0886D024 | 1 small function | 100 % |
| `unit_0886D024` | 0x0886D024-0x0886D0AC | 1 small function | 100 % |
| `unit_0886D0AC` | 0x0886D0AC-0x0886D114 | 1 small function | 100 % |
| `unit_0886D114` | 0x0886D114-0x0886D168 | 1 small function | 100 % |
| `unit_0886D168` | 0x0886D168-0x0886D248 | 1 function (two loops) | 100 % |
| `unit_0886D248` | 0x0886D248-0x0886D26C | 1 small function | 100 % |
| `unit_0886D26C` | 0x0886D26C-0x0886D28C | 1 forwarder | 100 % |
| `unit_0886D28C` | 0x0886D28C-0x0886D2E4 | 1 small function (formatted message) | 100 % |
| `unit_0886D2E4` | 0x0886D2E4-0x0886D374 | 1 function (search loop) | 100 % |
| `unit_0886D374` | 0x0886D374-0x0886D450 | 1 function (search loop tested at the top) | 100 % |
| `unit_0886D450` | 0x0886D450-0x0886D4D8 | 1 function (search loop) | 100 % |
| `unit_0886D4D8` | 0x0886D4D8-0x0886D524 | 1 small function | 100 % |
| `unit_0886D524` | 0x0886D524-0x0886D5E4 | 1 function (u16 clamp between two tables) | 100 % |
| `unit_0886D5E4` | 0x0886D5E4-0x0886D644 | 1 small function | 100 % |
| `unit_0886D644` | 0x0886D644-0x0886DB0C | 2 small functions | 100 % |
| `unit_0886DB0C` | 0x0886DB0C-0x0886DC68 | 1 function (walks 0x10-byte entries and their 0x3C-byte records, sets the s16 at +0x30 of each record); optimized for speed | 100 % |
| `unit_0886DC68` | 0x0886DC68-0x0886DD3C | 1 function (three nested loops) | 100 % |
| `unit_0886DD3C` | 0x0886DD3C-0x0886DE78 | 1 function (two record searches); optimized for speed | 100 % |
| `unit_0886DE78` | 0x0886DE78-0x0886DFAC | 1 function (record search); optimized for speed | 100 % |
| `unit_0886DFAC` | 0x0886DFAC-0x0886E000 | 1 small function | 100 % |
| `unit_0886E000` | 0x0886E000-0x0886E008 | 1 small function | 100 % |
| `unit_0886E008` | 0x0886E008-0x0886E060 | 1 small function | 100 % |
| `unit_0886E060` | 0x0886E060-0x0886E08C | 1 small function | 100 % |
| `unit_0886E08C` | 0x0886E08C-0x0886E0D8 | 1 small function (flag test) | 100 % |
| `unit_0886E0D8` | 0x0886E0D8-0x0886E130 | 1 small function | 100 % |
| `unit_0886E130` | 0x0886E130-0x0886E23C | 1 function (message from a slot) | 100 % |
| `unit_0886E23C` | 0x0886E23C-0x0886E27C | 1 small function | 100 % |
| `unit_0886E27C` | 0x0886E27C-0x0886E2EC | 1 small function (loop over 2 entries) | 100 % |
| `unit_0886E2EC` | 0x0886E2EC-0x0886E36C | 1 small function (slot copy); optimized for speed | 100 % |
| `unit_0886E36C` | 0x0886E36C-0x0886E578 | 1 function (loop over 2 slots, bit table at +0x5C2) | 100 % |
| `unit_0886E578` | 0x0886E578-0x0886E5BC | 1 small function (slot lookup) | 100 % |
| `unit_0886E5BC` | 0x0886E5BC-0x0886E6A8 | 1 function (loop over 2 slots); optimized for speed | 100 % |
| `unit_0886E6A8` | 0x0886E6A8-0x0886E6F4 | 1 small function | 100 % |
| `unit_0886E6F4` | 0x0886E6F4-0x0886E828 | 1 function (sum over 4 objects); optimized for speed | 100 % |
| `unit_0886E828` | 0x0886E828-0x0886E92C | 1 function (`switch` without `default`); optimized for speed | 100 % |
| `unit_0886E92C` | 0x0886E92C-0x0886E978 | 1 small function | 100 % |
| `unit_0886E978` | 0x0886E978-0x0886E9F4 | 1 small function (search loop written with labels) | 100 % |
| `unit_0886E9F4` | 0x0886E9F4-0x0886F65C | 1 function (walks a list of 8-byte commands, role a hypothesis; compare-chain `switch`); optimized for speed | 100 % |
| `unit_0886F65C` | 0x0886F65C-0x0886F78C | 1 function (two `switch` on an item byte) | 100 % |
| `unit_0886F78C` | 0x0886F78C-0x0886F79C | 1 small function | 100 % |
| `unit_0886F79C` | 0x0886F79C-0x0886F7FC | 1 small function (counter clamped to 300000) | 100 % |
| `unit_0886F7FC` | 0x0886F7FC-0x0886F894 | 1 function (bit of a 64-bit mask from an `s16[35]` table owned as .data at 0x089A8288, 2 bytes of padding after it); optimized for speed | 100 % |
| `unit_0886F894` | 0x0886F894-0x08870194 | 1 function (sorts slots, fills a text buffer; `volatile` slot pointers); optimized for speed | 100 % |
| `unit_08870194` | 0x08870194-0x0887019C | 1 small function | 100 % |
| `unit_0887019C` | 0x0887019C-0x088701D8 | 1 small function | 100 % |
| `unit_088701D8` | 0x088701D8-0x08870264 | 1 function (sums an s16 table over a 0xFF-terminated byte list) | 100 % |
| `unit_08870264` | 0x08870264-0x088702F0 | 1 function (searches two 8-byte slots by flags and id, then a switch on a state byte) | 100 % |
| `unit_088702F0` | 0x088702F0-0x088707D4 | 1 function (switch on a command; 22-entry jump table 0x089316DC-0x08931734 in the unit) | 100 % |
| `unit_088707D4` | 0x088707D4-0x088709D4 | 1 function (walks a bounds-checked 20-slot table) | 100 % |
| `unit_088709D4` | 0x088709D4-0x08870A2C | 1 function (sends a 12-byte message through func_088AB514) | 100 % |
| `unit_08870A2C` | 0x08870A2C-0x08870A80 | 1 function (sends a 12-byte message through func_088AB514) | 100 % |
| `unit_08870A80` | 0x08870A80-0x08870AC4 | 1 function (sends a 12-byte message through func_088AB514) | 100 % |
| `unit_08870AC4` | 0x08870AC4-0x08870AEC | 1 small function | 100 % |
| `unit_08870AEC` | 0x08870AEC-0x08870D30 | 1 function (C++; picks a u16 from the three-level table D_089A7CE8 by id and starts a load through D_089CC434's virtual calls) | 100 % |
| `unit_08870D30` | 0x08870D30-0x08870D40 | 1 small function | 100 % |
| `unit_08870D40` | 0x08870D40-0x08870E88 | 1 function, C++ (largest virtual-call value per entry, then func_088DE0B8 per new id) | 100 % |
| `unit_08870E88` | 0x08870E88-0x088711C0 | 1 function (repeated play-or-start calls on D_09A4F0D0 for fixed ids and a returned list) | 100 % |
| `unit_088711C0` | 0x088711C0-0x0887142C | 1 function (two id-set tests inlined, calls per list entry) | 100 % |
| `unit_0887142C` | 0x0887142C-0x088714CC | 2 functions, C++: a tail call through the vtable of D_089CC434 and func_08871444, the last valid value of four list entries (symbol sizes in symbol_addrs.txt) | 100 % |
| `unit_088714CC` | 0x088714CC-0x088714F8 | 1 small function (tail call with a byte of a 0x2C-byte record) | 100 % |
| `unit_088714F8` | 0x088714F8-0x0887184C | 1 function, C++, speed; virtual calls over 20 objects, entity update, two table lookups in initialised local tables (.data 0x089A82D0-0x089A853C) | 100 % |
| `unit_0887184C` | 0x0887184C-0x088718F4 | 1 function (id test against three ids and a returned list) | 100 % |
| `unit_088718F4` | 0x088718F4-0x08871B34 | 1 function (walks a bounds-checked 20-slot table, calls per entry) | 100 % |
| `unit_08871B34` | 0x08871B34-0x08871BC4 | 1 function (clears a back pointer in four entries) | 100 % |
| `unit_08871BC4` | 0x08871BC4-0x08871DCC | 1 function (walks a table of s16 thresholds) | 100 % |
| `unit_08871DCC` | 0x08871DCC-0x08872108 | 1 function (C++, speed: sibling of func_0887221C with a virtual call and a maximum per record) | 100 % |
| `unit_08872108` | 0x08872108-0x0887221C | 1 function (same family: one slot's colours to func_08880D64 and func_08881114) | 100 % |
| `unit_0887221C` | 0x0887221C-0x08872444 | 1 function (speed: fills three `u16[4]` and one `u8[4]` local arrays from the slots at D_09A4F0D0 and the table D_09BC8400, then hands them to func_08880E50) | 100 % |
| `unit_08872444` | 0x08872444-0x0887265C | 1 function (walks 14-byte records ending at id 0xFF, random rolls against thresholds) | 100 % |
| `unit_0887265C` | 0x0887265C-0x0887276C | 1 function (weighted random pick over a 0xFFFF-terminated table) | 100 % |
| `unit_0887276C` | 0x0887276C-0x088727CC | 1 function (index of a byte in an 8-byte table) | 100 % |
| `unit_088727CC` | 0x088727CC-0x08872980 | 1 function (opt_rebuildconditionals off; rank chosen by an inline helper) | 100 % |
| `unit_08872980` | 0x08872980-0x08872AAC | 1 function (picks a table entry by rank and slot) | 100 % |
| `unit_08872AAC` | 0x08872AAC-0x08872B2C | 1 function, C++ (sends a 12-byte message through func_088AB514) | 100 % |
| `unit_08872B2C` | 0x08872B2C-0x08872B40 | 1 small function | 100 % |
| `unit_08872B40` | 0x08872B40-0x08872B7C | 1 function (s16 sum over two records) | 100 % |
| `unit_08872B7C` | 0x08872B7C-0x08872BFC | 1 function (sends a 12-byte message through func_088AB514) | 100 % |
| `unit_08872BFC` | 0x08872BFC-0x08872CC0 | 1 small function | 100 % |
| `unit_08872CC0` | 0x08872CC0-0x08872D74 | 1 function (adds to an s8 and clamps it to its group of eight) | 100 % |
| `unit_08872D74` | 0x08872D74-0x08872DC4 | 1 small function | 100 % |
| `unit_08872DC4` | 0x08872DC4-0x08872DF4 | 3 small functions | 100 % |
| `unit_08872DF4` | 0x08872DF4-0x08872E2C | 1 small function (sets a 7-bit value and its flag bit in one byte) | 100 % |
| `unit_08872E2C` | 0x08872E2C-0x08872E48 | 1 small function | 100 % |
| `unit_08872E48` | 0x08872E48-0x08872E84 | 1 small function (clears the flag bit of the same byte and sets the value to 0x7F) | 100 % |
| `unit_08872E84` | 0x08872E84-0x08872ED4 | 3 small functions | 100 % |
| `unit_08872ED4` | 0x08872ED4-0x08872F0C | 1 small function (index of a 7-bit value among six bytes) | 100 % |
| `unit_08872F0C` | 0x08872F0C-0x08872FB8 | 1 function (largest difference of two calls over two entries) | 100 % |
| `unit_08872FB8` | 0x08872FB8-0x08873044 | 1 small function | 100 % |
| `unit_08873044` | 0x08873044-0x08873488 | 1 function (sets one-time flags by thresholds and shows a message through func_088307BC) | 100 % |
| `unit_08873488` | 0x08873488-0x08873554 | 1 function, C++ (chain of state and id tests) | 100 % |
| `unit_08873554` | 0x08873554-0x08873614 | 1 function (clears two arrays, then calls func_08873614 and func_0887370C) | 100 % |
| `unit_08873614` | 0x08873614-0x0887370C | 1 function (nested walk of groups and entries, sets bits of a flag array) | 100 % |
| `unit_0887370C` | 0x0887370C-0x08873838 | 1 function (nested walk of entries, tests bits of a flag array) | 100 % |
| `unit_08873838` | 0x08873838-0x088738D4 | 1 function (clears three arrays and a total) | 100 % |
| `unit_088738D4` | 0x088738D4-0x08873980 | 1 function (counts an id in a 20-slot table, adding it if new) | 100 % |
| `unit_08873980` | 0x08873980-0x088739A4 | 1 small function | 100 % |
| `unit_088739A4` | 0x088739A4-0x08873A0C | 1 function (clears 32 pairs of halfwords) | 100 % |
| `unit_08873A0C` | 0x08873A0C-0x08873CC0 | 1 function (builds, shuffles and copies a list of up to eight ids) | 100 % |
| `unit_08873CC0` | 0x08873CC0-0x08874124 | 1 function (rolls items by rank into a list, shuffles and copies up to eight) | 100 % |
| `unit_08874124` | 0x08874124-0x08874190 | 1 function (table lookup by key, then a test through func_0884FB38) | 100 % |
| `unit_08874190` | 0x08874190-0x088741D4 | 1 small function (searches an s16 table ending at -1) | 100 % |
| `unit_088741D4` | 0x088741D4-0x08874218 | 1 small function (copies 0x60 bytes from an entry) | 100 % |
| `unit_08874218` | 0x08874218-0x08874278 | 1 function (any of 0x3D ids accepted by func_08874278) | 100 % |
| `unit_08874278` | 0x08874278-0x08874454 | 1 function (id lookup in two 6-byte tables and range tests) | 100 % |
| `unit_08874454` | 0x08874454-0x08874A94 | 1 function (builds lists of entries from several tables) | 100 % |
| `unit_08874A94` | 0x08874A94-0x08874AB0 | 1 small function | 100 % |
| `unit_08874AB0` | 0x08874AB0-0x08874C58 | 1 function (copies item pairs into 30 slots and returns their total value) | 100 % |
| `unit_08874C58` | 0x08874C58-0x08876574 | 1 function (36-state switch; speed; owns jtbl_08931734) | 100 % |
| `unit_08876574` | 0x08876574-0x088765C0 | 1 small function | 100 % |
| `unit_088765C0` | 0x088765C0-0x08876710 | 1 function (adds a value twice by state) | 100 % |
| `unit_08876710` | 0x08876710-0x08876AA8 | 1 function (switch on a state; jump table 0x089317C4-0x089317E0 in the unit) | 100 % |
| `unit_08876AA8` | 0x08876AA8-0x08876FCC, .data 0x089A87E8-0x089A8808 | 1 function (C++, speed: draws a panel, same layout as func_0887A34C); jump table 0x089317E0-0x089317FC and the initializers of its two local `s16[7]` tables in the unit | 100 % |
| `unit_08876FCC` | 0x08876FCC-0x08877100 | 1 function (two total values of an item list) | 100 % |
| `unit_08877100` | 0x08877100-0x088775F0 | 1 function (speed: a state machine on the halfword at +0xA4; returns 1 when state 5 ends); jump table 0x089317FC-0x08931814 in the unit | 100 % |
| `unit_088775F0` | 0x088775F0-0x08877BE8, .data 0x089A8850-0x089A8870 | 1 function (C++, speed: draws a panel, same layout as func_0887A34C, with a 2 x 5 grid of entries); jump table 0x08931814-0x0893182C and the initializers of its two local `s16[7]` tables in the unit | 100 % |
| `unit_08877BE8` | 0x08877BE8-0x08877C04 | 1 small function | 100 % |
| `unit_08877C04` | 0x08877C04-0x08877EF0 | 1 function (same shape as func_08878F08; prints a formatted line for each of 61 entries accepted by func_08874278); optimized for speed | 100 % |
| `unit_08877EF0` | 0x08877EF0-0x088785CC, .data 0x089A88A0-0x089A88AE | 1 function (C++; draws one entry panel, positions from the D_089A8874.. table); `.data` is the initializer of its local `s16[7]` table (2 bytes of padding follow); optimized for speed | 100 % |
| `unit_088785CC` | 0x088785CC-0x08878B60 | 1 function (27 conditions on a halfword of D_089CC438 and on the results of func_08850520 / func_088570D8 / func_0884FE80 / func_0884FF4C); jump table 0x0893182C-0x08931898 in the unit | 100 % |
| `unit_08878B60` | 0x08878B60-0x08878BC0 | 1 function (returns 1 when one of the 27 conditions of func_088785CC holds) | 100 % |
| `unit_08878BC0` | 0x08878BC0-0x08878BDC | 1 small function | 100 % |
| `unit_08878BDC` | 0x08878BDC-0x08878EEC | 1 function (same shape as func_08878F08; prints two lines for the first two of 27 entries accepted by func_088785CC); optimized for speed | 100 % |
| `unit_08878EEC` | 0x08878EEC-0x08878F08 | 1 small function | 100 % |
| `unit_08878F08` | 0x08878F08-0x088790F4 | 1 function (draws a panel with three texts from func_09A63198 and the s16 at +0xAC / 30); optimized for speed | 100 % |
| `unit_088790F4` | 0x088790F4-0x08879158 | 1 function (total value of 32 item slots) | 100 % |
| `unit_08879158` | 0x08879158-0x08879198 | 1 sum | 100 % |
| `unit_08879198` | 0x08879198-0x0887941C | 1 function (two loops over 24 slots and 90 u16 counters at +0x29C / +0x350 of D_08A62C7C); initialised array 0x089A88B0-0x089A88C8 (`.data`) in the unit; optimized for speed | 100 % |
| `unit_0887941C` | 0x0887941C-0x0887959C | 2 small functions | 100 % |
| `unit_0887959C` | 0x0887959C-0x088795F4 | 1 small function (range test of a value against three s16 limits) | 100 % |
| `unit_088795F4` | 0x088795F4-0x08879FA4 | 1 function, C++ (totals over players and item lists, with two inline helpers) | 100 % |
| `unit_08879FA4` | 0x08879FA4-0x0887A34C | 1 function (switch on a state; jump table 0x08931898-0x089318B4 in the unit) | 100 % |
| `unit_0887A34C` | 0x0887A34C-0x0887A838, .data 0x089A88FC-0x089A891C | 1 function (C++, speed: draws a panel; a `switch` on the halfword at +0xA4 whose cases fall through, `default` first); jump table 0x089318B4-0x089318CC and the initializers of its two local `s16[7]` tables in the unit | 100 % |
| `unit_0887A838` | 0x0887A838-0x0887A950 | 1 function (table threshold test then a call to func_088585E8) | 100 % |
| `unit_0887A950` | 0x0887A950-0x0887AFB8 | 1 function (C++, speed: a 9-state machine on the halfword at +0xA4; returns 1 when state 8 ends); jump table 0x089318CC-0x089318F0 in the unit | 100 % |
| `unit_0887AFB8` | 0x0887AFB8-0x0887B7C4 | 1 function, C++; draws a panel with two proportional bars; jump table 0x089318F0-0x08931910, .data 0x089A8920-0x089A8948 | 100 % |
| `unit_0887B7C4` | 0x0887B7C4-0x0887B7E0 | 1 small function | 100 % |
| `unit_0887B7E0` | 0x0887B7E0-0x0887B8D8 | 1 function (switch on a state with a timer and a key test) | 100 % |
| `unit_0887B8D8` | 0x0887B8D8-0x0887BB48 | 1 function (same shape as func_08878F08; prints a line for each set bit of the 64-bit mask at +0xF8, 48 bits); optimized for speed | 100 % |
| `unit_0887BB48` | 0x0887BB48-0x0887C708 | 1 function (64-bit mask of unlocked ids; local table 0x089A894C-0x089A8968 in the unit) | 100 % |
| `unit_0887C708` | 0x0887C708-0x0887C724 | 1 small function | 100 % |
| `unit_0887C724` | 0x0887C724-0x0887C81C | 1 function (switch on a state with a timer and a key test) | 100 % |
| `unit_0887C81C` | 0x0887C81C-0x0887CA08 | 1 function (same shape as func_08878F08, s16 at +0xAA); optimized for speed | 100 % |
| `unit_0887CA08` | 0x0887CA08-0x0887CA4C | 1 small function (C++) | 100 % |
| `unit_0887CA4C` | 0x0887CA4C-0x0887CAFC | 1 function (every flagged entry of a 0x3E-entry table meets its need) | 100 % |
| `unit_0887CAFC` | 0x0887CAFC-0x0887CBAC | 1 function (every flagged entry of a 0x3E-entry table meets its need) | 100 % |
| `unit_0887CBAC` | 0x0887CBAC-0x0887CC28 | 1 function (checks a list of 16 ids ended by -1 with func_0884FF4C); initialised array 0x089A8968-0x089A898A (`.data`) in the unit | 100 % |
| `unit_0887CC28` | 0x0887CC28-0x0887CCAC | 1 small function | 100 % |
| `unit_0887CCAC` | 0x0887CCAC-0x0887CD04 | 1 small function | 100 % |
| `unit_0887CD04` | 0x0887CD04-0x0887CDFC | 1 function (switch on a state with a timer and a key test) | 100 % |
| `unit_0887CDFC` | 0x0887CDFC-0x0887D02C | 1 function (same shape as func_08878F08 with three formatted lines); optimized for speed | 100 % |
| `unit_0887D02C` | 0x0887D02C-0x0887D0B4 | 1 small function (draws a string centred on x) | 100 % |
| `unit_0887D0B4` | 0x0887D0B4-0x0887D0D0 | 1 small function | 100 % |
| `unit_0887D0D0` | 0x0887D0D0-0x0887D65C | 1 function; fills the totals at +0x10C-+0x124 shown by func_0887D884 | 100 % |
| `unit_0887D65C` | 0x0887D65C-0x0887D884 | 1 function (countdown state machine on +0xA4); jump table 0x08931910-0x08931934 in the unit | 100 % |
| `unit_0887D884` | 0x0887D884-0x0887DD88 | 1 function (draws the lines of the same screen, cases falling through); jump table 0x08931934-0x08931954 and initialised array 0x089A89E4-0x089A89F2 (`.data`) in the unit; optimized for speed | 100 % |
| `unit_0887DD88` | 0x0887DD88-0x0887DDD0 | 1 small function | 100 % |
| `unit_0887DDD0` | 0x0887DDD0-0x0887E030 | 1 function (switch on a state of five cases) | 100 % |
| `unit_0887E030` | 0x0887E030-0x0887E320 | 1 function (same shape as func_0887D884 with a 4-way falling switch); initialised array 0x089A8A00-0x089A8A0E (`.data`) in the unit; optimized for speed | 100 % |
| `unit_0887E320` | 0x0887E320-0x0887E9AC | 1 function (C++; packs a base-12 code and a time into a 15/17-bit record, inserts it into two ranked tables of D_089CC438); optimized for speed | 100 % |
| `unit_0887E9AC` | 0x0887E9AC-0x0887EA88 | 1 function (C++; value / 10, halved or * 150 / 100 by flags); optimized for speed | 100 % |
| `unit_0887EA88` | 0x0887EA88-0x0887EB20 | 1 small function | 100 % |
| `unit_0887EB20` | 0x0887EB20-0x0887EB80 | 1 small function | 100 % |
| `unit_0887EB80` | 0x0887EB80-0x0887EBFC | 1 function (difference / 30, rounded up); optimized for speed | 100 % |
| `unit_0887EBFC` | 0x0887EBFC-0x0887F464 | 1 function (posts result messages through func_088585E8 from the counters of D_08A62C7C and D_089CC438); optimized for speed | 100 % |
| `unit_0887F464` | 0x0887F464-0x0887F4F0 | 1 small function | 100 % |
| `unit_0887F4F0` | 0x0887F4F0-0x0887F54C | 1 small function | 100 % |
| `unit_0887F54C` | 0x0887F54C-0x0887F794 | 1 function (state machine, two member-pointer constants), C++ | 100 % |
| `unit_0887F794` | 0x0887F794-0x0887F7F8 | 1 small function | 100 % |
| `unit_0887F7F8` | 0x0887F7F8-0x0887F848 | 1 small function | 100 % |
| `unit_0887F848` | 0x0887F848-0x0887F8D4 | 1 small function (setup calls and a callback) | 100 % |
| `unit_0887F8D4` | 0x0887F8D4-0x0887F934 | 1 small function | 100 % |
| `unit_0887F934` | 0x0887F934-0x0887FAB4 | 1 function (callback stepping a fade value) | 100 % |
| `unit_0887FAB4` | 0x0887FAB4-0x0887FAEC | 1 small function | 100 % |
| `unit_0887FAEC` | 0x0887FAEC-0x0887FB28 | 1 small function | 100 % |
| `unit_0887FB28` | 0x0887FB28-0x0887FBBC | 1 small function | 100 % |
| `unit_0887FBBC` | 0x0887FBBC-0x0887FBC4 | 1 small function | 100 % |
| `unit_0887FBC4` | 0x0887FBC4-0x0887FBF8 | 1 small function | 100 % |
| `unit_0887FBF8` | 0x0887FBF8-0x0887FC40 | 1 small function | 100 % |
| `unit_0887FC40` | 0x0887FC40-0x0887FCBC | 1 small function (fills one 0x14-byte entry and makes two calls) | 100 % |
| `unit_0887FCBC` | 0x0887FCBC-0x0887FD04 | 3 small functions | 100 % |
| `unit_0887FD04` | 0x0887FD04-0x0887FD64 | 3 small functions | 100 % |
| `unit_0887FD64` | 0x0887FD64-0x0887FDAC | 1 small function | 100 % |
| `unit_0887FDAC` | 0x0887FDAC-0x0887FE5C | 7 getters on an array of 20-byte entries | 100 % |
| `unit_0887FE5C` | 0x0887FE5C-0x0887FEE4 | 1 small function | 100 % |
| `unit_0887FEE4` | 0x0887FEE4-0x0887FF1C | 1 small function | 100 % |
| `unit_0887FF1C` | 0x0887FF1C-0x0887FF24 | 1 small function | 100 % |
| `unit_0887FF24` | 0x0887FF24-0x0887FF74 | 1 small function | 100 % |
| `unit_0887FF74` | 0x0887FF74-0x0887FFE0 | 1 small function | 100 % |
| `unit_0887FFE0` | 0x0887FFE0-0x0887FFE8 | 1 small function | 100 % |
| `unit_0887FFE8` | 0x0887FFE8-0x088800C0 | 1 function (fills a 15-word record and returns func_0889EADC) | 100 % |
| `unit_088800C0` | 0x088800C0-0x088801A0 | 1 function (fills a 0x3C-byte request and calls func_088B826C) | 100 % |
| `unit_088801A0` | 0x088801A0-0x088801E8 | 1 function (fills a 0x3C-byte request and calls func_0889EACC) | 100 % |
| `unit_088801E8` | 0x088801E8-0x08880254 | 1 function (fills a 0x3C-byte request; passes its float on to func_088B8320) | 100 % |
| `unit_08880254` | 0x08880254-0x08880294 | 1 small function | 100 % |
| `unit_08880294` | 0x08880294-0x088802F4 | 2 small functions | 100 % |
| `unit_088802F4` | 0x088802F4-0x08880324 | 1 small function | 100 % |
| `unit_08880324` | 0x08880324-0x08880350 | 1 small function | 100 % |
| `unit_08880350` | 0x08880350-0x08880378 | 1 small function (stores six values, calls func_0889EA8C) | 100 % |
| `unit_08880378` | 0x08880378-0x08880384 | 1 small function | 100 % |
| `unit_08880384` | 0x08880384-0x088803FC | 2 forwarders with a computed step, 4 setters | 100 % |
| `unit_088803FC` | 0x088803FC-0x08880498 | 1 function (state block init) | 100 % |
| `unit_08880498` | 0x08880498-0x0888051C | 1 small function | 100 % |
| `unit_0888051C` | 0x0888051C-0x088805A0 | 1 function (creates and starts the loader thread) | 100 % |
| `unit_088805A0` | 0x088805A0-0x08880660 | 1 function (thread entry loading utility modules; C++ for one virtual call) | 100 % |
| `unit_08880660` | 0x08880660-0x08880708 | 1 function (guarded shutdown calls) | 100 % |
| `unit_08880708` | 0x08880708-0x08880760 | 1 small function | 100 % |
| `unit_08880760` | 0x08880760-0x0888076C | 1 small function | 100 % |
| `unit_0888076C` | 0x0888076C-0x0888080C | 3 forwarders | 100 % |
| `unit_0888080C` | 0x0888080C-0x08880864 | 1 function (table lookup by index and field) | 100 % |
| `unit_08880864` | 0x08880864-0x08880884 | 2 small functions | 100 % |
| `unit_08880884` | 0x08880884-0x088808DC | 2 small functions | 100 % |
| `unit_088808DC` | 0x088808DC-0x08880A70 | 1 function (sets ids when they changed) | 100 % |
| `unit_08880A70` | 0x08880A70-0x08880CF8 | 1 function (sets id pairs when they changed; optimized for speed) | 100 % |
| `unit_08880CF8` | 0x08880CF8-0x08880D64 | 1 function (clears one slot of two id blocks) | 100 % |
| `unit_08880D64` | 0x08880D64-0x08880D94 | 1 small function | 100 % |
| `unit_08880D94` | 0x08880D94-0x08880E50 | 1 function (clears duplicate ids of a list; optimized for speed) | 100 % |
| `unit_08880E50` | 0x08880E50-0x08881114 | 1 function (sets id lists; C++ for one virtual call; optimized for speed) | 100 % |
| `unit_08881114` | 0x08881114-0x088812B4 | 1 function (sets ids when they changed) | 100 % |
| `unit_088812B4` | 0x088812B4-0x088813E0 | 1 function (sets one id) | 100 % |
| `unit_088813E0` | 0x088813E0-0x08881438 | 1 small function | 100 % |
| `unit_08881438` | 0x08881438-0x08881458 | 1 small function (clears one slot) | 100 % |
| `unit_08881458` | 0x08881458-0x088816AC | 1 function (sets three ids; optimized for speed) | 100 % |
| `unit_088816AC` | 0x088816AC-0x088817E8 | 1 function (id lookup in a table; C++ for its virtual calls) | 100 % |
| `unit_088817E8` | 0x088817E8-0x08881824 | 1 small function | 100 % |
| `unit_08881824` | 0x08881824-0x08881840 | 1 small function | 100 % |
| `unit_08881840` | 0x08881840-0x08881970 | 1 function (state dispatch; C++ for two virtual calls) | 100 % |
| `unit_08881970` | 0x08881970-0x088819D0 | 1 function (state test; C++ for one virtual call) | 100 % |
| `unit_088819D0` | 0x088819D0-0x08881A30 | 1 function (state test; C++ for one virtual call) | 100 % |
| `unit_08881A30` | 0x08881A30-0x08881CE0 | 1 function (three-step state machine; C++ for one virtual call) | 100 % |
| `unit_08881CE0` | 0x08881CE0-0x08882014 | 1 function (four-step state machine over an id block; C++, optimized for speed) | 100 % |
| `unit_08882014` | 0x08882014-0x088823B0 | 1 function (three-step state machine over id lists; C++, optimized for speed) | 100 % |
| `unit_088823B0` | 0x088823B0-0x088825FC | 1 function (three-step state machine over an id block; C++) | 100 % |
| `unit_088825FC` | 0x088825FC-0x08882750 | 1 function (two-step state machine; C++) | 100 % |
| `unit_08882750` | 0x08882750-0x0888291C | 1 function (two-step state machine over three ids; C++, optimized for speed) | 100 % |
| `unit_0888291C` | 0x0888291C-0x08882A74 | 1 function (fills 21 entries from a table row) | 100 % |
| `unit_08882A74` | 0x08882A74-0x08882AEC | 1 small function | 100 % |
| `unit_08882AEC` | 0x08882AEC-0x08882B4C | 1 small function | 100 % |
| `unit_08882B4C` | 0x08882B4C-0x08882B68 | 2 small functions | 100 % |
| `unit_08882B68` | 0x08882B68-0x08882BB8 | 1 small function | 100 % |
| `unit_08882BB8` | 0x08882BB8-0x08882C24 | 1 small function | 100 % |
| `unit_08882C24` | 0x08882C24-0x08882C90 | 1 small function | 100 % |
| `unit_08882C90` | 0x08882C90-0x08882C9C | 1 small function | 100 % |
| `unit_08882C9C` | 0x08882C9C-0x08882CFC | 1 small function | 100 % |
| `unit_08882CFC` | 0x08882CFC-0x08882D20 | 1 small function | 100 % |
| `unit_08882D20` | 0x08882D20-0x08882D9C | 1 small function | 100 % |
| `unit_08882D9C` | 0x08882D9C-0x08882E24 | 1 function (four calls with the same arguments) | 100 % |
| `unit_08882E24` | 0x08882E24-0x08882EA0 | 1 small function | 100 % |
| `unit_08882EA0` | 0x08882EA0-0x08882F04 | 1 small function | 100 % |
| `unit_08882F04` | 0x08882F04-0x08882F10 | 1 small function | 100 % |
| `unit_08882F10` | 0x08882F10-0x08882F58 | 1 small function | 100 % |
| `unit_08882F58` | 0x08882F58-0x08882F64 | 1 small function | 100 % |
| `unit_08882F64` | 0x08882F64-0x08882FA4 | 1 small function | 100 % |
| `unit_08882FA4` | 0x08882FA4-0x0888307C | 1 function (walks one table row) | 100 % |
| `unit_0888307C` | 0x0888307C-0x08883268 | 1 function (running sums over one table row; optimized for speed) | 100 % |
| `unit_08883268` | 0x08883268-0x0888334C | 3 small functions | 100 % |
| `unit_0888334C` | 0x0888334C-0x08883374 | 1 small function | 100 % |
| `unit_08883374` | 0x08883374-0x08883384 | 1 small function | 100 % |
| `unit_08883384` | 0x08883384-0x088838B0 | 1 function (VFPU normalize, arc tangent, scale) | 100 % |
| `unit_088838B0` | 0x088838B0-0x08883988 | 1 function (forwards to func_0887FFE8 with its last argument * n / 100); optimized for speed | 100 % |
| `unit_08883988` | 0x08883988-0x08883B54 | 2 small functions | 100 % |
| `unit_08883B54` | 0x08883B54-0x08883DE4 | 1 function (speed: looks an entry up with func_088840A8, then calls func_088800C0 or func_088838B0 depending on func_0887FBBC) | 100 % |
| `unit_08883DE4` | 0x08883DE4-0x08883FF0 | 1 function (same shape as func_08883B54) | 100 % |
| `unit_08883FF0` | 0x08883FF0-0x088840A8 | 1 function (two branches on a mode, one call each) | 100 % |
| `unit_088840A8` | 0x088840A8-0x088846F4 | 1 function (C++, speed; VFPU distances, entry search); jump table 0x08931954-0x0893196C in the unit | 100 % |
| `unit_088846F4` | 0x088846F4-0x08884748 | 1 small function | 100 % |
| `unit_08884748` | 0x08884748-0x0888491C | 1 function (stores its last argument at +0x562438, then calls func_088801E8 or func_088801A0 with arg7 * r / 100); optimized for speed | 100 % |
| `unit_0888491C` | 0x0888491C-0x088849B4 | 1 function (forwards nine arguments, one through func_088855D0) | 100 % |
| `unit_088849B4` | 0x088849B4-0x08884C9C | 1 function (speed; VFPU distance, kind table) | 100 % |
| `unit_08884C9C` | 0x08884C9C-0x08884CD4 | 1 small function | 100 % |
| `unit_08884CD4` | 0x08884CD4-0x08884CE4 | 1 small function | 100 % |
| `unit_08884CE4` | 0x08884CE4-0x08884E44 | 1 function (speed; VFPU distance) | 100 % |
| `unit_08884E44` | 0x08884E44-0x08885088 | 1 function (speed; VFPU distance and cosine) | 100 % |
| `unit_08885088` | 0x08885088-0x088851C8 | 1 function (speed; VFPU distance, clamp) | 100 % |
| `unit_088851C8` | 0x088851C8-0x08885494 | 1 function (speed; VFPU normalize, arc tangent, angle wrap) | 100 % |
| `unit_08885494` | 0x08885494-0x088854A0 | 1 small function | 100 % |
| `unit_088854A0` | 0x088854A0-0x088854C4 | 1 small function | 100 % |
| `unit_088854C4` | 0x088854C4-0x088854D0 | 1 small function | 100 % |
| `unit_088854D0` | 0x088854D0-0x08885530 | 1 function (calls func_088802C4 over a range; optimized for speed) | 100 % |
| `unit_08885530` | 0x08885530-0x0888553C | 1 small function | 100 % |
| `unit_0888553C` | 0x0888553C-0x088855C4 | 1 function (picks one of two values by the low bits of func_088900C4) | 100 % |
| `unit_088855C4` | 0x088855C4-0x088855D0 | 1 small function | 100 % |
| `unit_088855D0` | 0x088855D0-0x08885644 | 1 function (looks a key up in four table rows; optimized for speed) | 100 % |
| `unit_08885644` | 0x08885644-0x0888571C | 1 function (sets ten slots, skipping one by a mode) | 100 % |
| `unit_0888571C` | 0x0888571C-0x08885798 | 1 function (sets ten slots) | 100 % |
| `unit_08885798` | 0x08885798-0x08885870 | 1 function (sets ten slots, skipping one by a mode) | 100 % |
| `unit_08885870` | 0x08885870-0x088858EC | 1 function (sets ten slots) | 100 % |
| `unit_088858EC` | 0x088858EC-0x08885BB8 | 1 function (scales a value by kind; C++ for a bool test, optimized for speed) | 100 % |
| `unit_08885BB8` | 0x08885BB8-0x08885D80 | 1 function (table lookup through a 33-case switch) | 100 % |
| `unit_08885D80` | 0x08885D80-0x08885DB0 | 1 small function | 100 % |
| `unit_08885DB0` | 0x08885DB0-0x08885E00 | 1 small function | 100 % |
| `unit_08885E00` | 0x08885E00-0x08885E3C | 1 small function | 100 % |
| `unit_08885E3C` | 0x08885E3C-0x08885E9C | 1 small function | 100 % |
| `unit_08885E9C` | 0x08885E9C-0x08885F50 | 1 small function | 100 % |
| `unit_08885F50` | 0x08885F50-0x08886048 | 1 small function (C++) | 100 % |
| `unit_08886048` | 0x08886048-0x088860A0 | 8 field getters and setters | 100 % |
| `unit_088860A0` | 0x088860A0-0x08886124 | 1 function (three-case switch, one call each) | 100 % |
| `unit_08886124` | 0x08886124-0x0888617C | 4 small functions | 100 % |
| `unit_0888617C` | 0x0888617C-0x088862A8 | 1 small function | 100 % |
| `unit_088862A8` | 0x088862A8-0x0888637C | 1 small function | 100 % |
| `unit_0888637C` | 0x0888637C-0x088863BC | 1 small function | 100 % |
| `unit_088863BC` | 0x088863BC-0x0888640C | 1 small function | 100 % |
| `unit_0888640C` | 0x0888640C-0x08886468 | 1 small function | 100 % |
| `unit_08886468` | 0x08886468-0x08886530 | 1 small function | 100 % |
| `unit_08886530` | 0x08886530-0x08886568 | 1 small function | 100 % |
| `unit_08886568` | 0x08886568-0x088865B0 | 1 small function | 100 % |
| `unit_088865B0` | 0x088865B0-0x088865D0 | 1 entry reset | 100 % |
| `unit_088865D0` | 0x088865D0-0x08886618 | 1 small function | 100 % |
| `unit_08886618` | 0x08886618-0x08886638 | 1 entry setter | 100 % |
| `unit_08886638` | 0x08886638-0x0888664C | 1 small function | 100 % |
| `unit_0888664C` | 0x0888664C-0x08886664 | 1 small function | 100 % |
| `unit_08886664` | 0x08886664-0x08886674 | 1 small function | 100 % |
| `unit_08886674` | 0x08886674-0x088866D8 | 1 small function | 100 % |
| `unit_088866D8` | 0x088866D8-0x0888670C | 1 small function | 100 % |
| `unit_0888670C` | 0x0888670C-0x08886734 | 2 small functions | 100 % |
| `unit_08886734` | 0x08886734-0x08886780 | 1 small function | 100 % |
| `unit_08886780` | 0x08886780-0x088867F4 | 1 small function | 100 % |
| `unit_088867F4` | 0x088867F4-0x08886834 | 1 small function | 100 % |
| `unit_08886834` | 0x08886834-0x08886850 | 1 small function | 100 % |
| `unit_08886850` | 0x08886850-0x08886870 | 1 small function | 100 % |
| `unit_08886870` | 0x08886870-0x08886898 | 1 small function | 100 % |
| `unit_08886898` | 0x08886898-0x088868A0 | 1 small function | 100 % |
| `unit_088868A0` | 0x088868A0-0x088868AC | 1 small function | 100 % |
| `unit_088868AC` | 0x088868AC-0x08886B2C | 1 function (sets a member function pointer by state; C++, jump table) | 100 % |
| `unit_08886B2C` | 0x08886B2C-0x08886B68 | 1 small function (C++) | 100 % |
| `unit_08886B68` | 0x08886B68-0x08886E50 | 1 function (speed; VFPU rotation and transform) | 100 % |
| `unit_08886E50` | 0x08886E50-0x088883B8 | 1 function (speed; VFPU blocks, aligned angle triple passed by address) | 100 % |
| `unit_088883B8` | 0x088883B8-0x088883C0 | 1 small function | 100 % |
| `unit_088883C0` | 0x088883C0-0x08888B84 | 1 function (speed; VFPU rotation, blend, transform) | 100 % |
| `unit_08888B84` | 0x08888B84-0x08888B98 | 1 small function | 100 % |
| `unit_08888B98` | 0x08888B98-0x08889C90 | 1 function (speed; camera, VFPU arc tangent, rotations, blend) | 100 % |
| `unit_08889C90` | 0x08889C90-0x08889CAC | 1 small function | 100 % |
| `unit_08889CAC` | 0x08889CAC-0x0888A164 | 1 function (speed; VFPU matrix product and transform) | 100 % |
| `unit_0888A164` | 0x0888A164-0x0888A190 | 1 small function | 100 % |
| `unit_0888A190` | 0x0888A190-0x0888A1D0 | 1 small function | 100 % |
| `unit_0888A1D0` | 0x0888A1D0-0x0888A1FC | 1 small function | 100 % |
| `unit_0888A1FC` | 0x0888A1FC-0x0888A330 | 1 function (three-case switch, one call each) | 100 % |
| `unit_0888A330` | 0x0888A330-0x0888A388 | 1 function (calls func_0888A49C or func_0888A538 by a flag) | 100 % |
| `unit_0888A388` | 0x0888A388-0x0888A49C | 1 function (steps a cursor through a float table) | 100 % |
| `unit_0888A49C` | 0x0888A49C-0x0888A538 | 1 function (ratio of two floats of a table entry) | 100 % |
| `unit_0888A538` | 0x0888A538-0x0888A668 | 1 function (moves a cursor towards a table entry) | 100 % |
| `unit_0888A668` | 0x0888A668-0x0888A73C | 1 function (stores one of two float constants) | 100 % |
| `unit_0888A73C` | 0x0888A73C-0x0888A8C0 | 1 function (speed; VFPU Y rotation of two table vectors) | 100 % |
| `unit_0888A8C0` | 0x0888A8C0-0x0888AF68 | 1 function (speed; VFPU blends and normalize); jump table 0x08931984-0x0893199C in the unit | 100 % |
| `unit_0888AF68` | 0x0888AF68-0x0888AFEC | 1 function (eased ratio by mode, through func_08897D4C(t, 2.25f)) | 100 % |
| `unit_0888AFEC` | 0x0888AFEC-0x0888B1C0 | 1 function (speed; state switch, VFPU copies) | 100 % |
| `unit_0888B1C0` | 0x0888B1C0-0x0888B600 | 1 function (command list interpreter, VFPU copies); jump table 0x0893199C-0x08931A54 in the unit | 100 % |
| `unit_0888B600` | 0x0888B600-0x0888B6AC | 1 function (VFPU scales between three calls) | 100 % |
| `unit_0888B6AC` | 0x0888B6AC-0x0888B7FC | 1 function (VFPU transform of a point by kind) | 100 % |
| `unit_0888B7FC` | 0x0888B7FC-0x0888B884 | 1 function (calls func_0888C3AC, then func_0888B600 with a scaled float) | 100 % |
| `unit_0888B884` | 0x0888B884-0x0888B994 | 1 function (speed; nearest entry by VFPU distance) | 100 % |
| `unit_0888B994` | 0x0888B994-0x0888BB40 | 1 function (checks a key array through func_0888BC40 and func_0888BB40) | 100 % |
| `unit_0888BB40` | 0x0888BB40-0x0888BC40 | 1 function (first float of an array clamped to a limit, else the smallest overshoot) | 100 % |
| `unit_0888BC40` | 0x0888BC40-0x0888C294 | 1 function (speed; VFPU dot products, polynomial root selection) | 100 % |
| `unit_0888C294` | 0x0888C294-0x0888C318 | 1 function (clamped linear interpolation) | 100 % |
| `unit_0888C318` | 0x0888C318-0x0888C344 | 1 function (interpolation of two adjacent floats) | 100 % |
| `unit_0888C344` | 0x0888C344-0x0888C3AC | 1 function (interpolated s16 angle scaled by 2*pi/65536) | 100 % |
| `unit_0888C3AC` | 0x0888C3AC-0x0888C794 | 1 function (cubic segment coefficients from a key array; three calls to func_0888C794) | 100 % |
| `unit_0888C794` | 0x0888C794-0x0888C9F8 | 1 function (tridiagonal solver, hypothesis from the code shape) | 100 % |
| `unit_0888C9F8` | 0x0888C9F8-0x0888CC10 | 1 function (state switch, searches a 6-byte entry table) | 100 % |
| `unit_0888CC10` | 0x0888CC10-0x0888D004 | 1 function (speed; key table interpolation, VFPU rotation) | 100 % |
| `unit_0888D004` | 0x0888D004-0x0888D0A8 | 1 function (copies two halfwords by state) | 100 % |
| `unit_0888D0A8` | 0x0888D0A8-0x0888D1BC | 1 function (VFPU transform of a point by kind) | 100 % |
| `unit_0888D1BC` | 0x0888D1BC-0x0888D2B4 | 1 function (raises or lowers a float, clamped to 0-300) | 100 % |
| `unit_0888D2B4` | 0x0888D2B4-0x0888D36C | 1 function (VFPU distance of a hit point) | 100 % |
| `unit_0888D36C` | 0x0888D36C-0x0888D600 | 1 function (speed; VFPU arc tangent of a direction) | 100 % |
| `unit_0888D600` | 0x0888D600-0x0888D708 | 1 function, C++ (chain of state tests) | 100 % |
| `unit_0888D708` | 0x0888D708-0x0888D734 | 1 small function | 100 % |
| `unit_0888D734` | 0x0888D734-0x0888D888 | 1 function (switch on a state byte after two float compares) | 100 % |
| `unit_0888D888` | 0x0888D888-0x0888D958 | 1 function (returns a code from three tests) | 100 % |
| `unit_0888D958` | 0x0888D958-0x0888DA60 | 1 function (speed; VFPU rotation matrix from two angles) | 100 % |
| `unit_0888DA60` | 0x0888DA60-0x0888DD14 | 1 function (speed; iterative polynomial root search, VFPU abs) | 100 % |
| `unit_0888DD14` | 0x0888DD14-0x0888E1C8 | 1 function (speed; polynomial roots, VFPU sqrt, sin, cos, arc tangent) | 100 % |
| `unit_0888E1C8` | 0x0888E1C8-0x0888E1F8 | 1 small function | 100 % |
| `unit_0888E1F8` | 0x0888E1F8-0x0888E218 | 1 dot product (x, z) | 100 % |
| `unit_0888E218` | 0x0888E218-0x0888E28C | 1 function (searches a 20-slot table) | 100 % |
| `unit_0888E28C` | 0x0888E28C-0x0888E324 | 1 function (s16 pair interpolated by num / den) | 100 % |
| `unit_0888E324` | 0x0888E324-0x0888E350 | 1 small function | 100 % |
| `unit_0888E350` | 0x0888E350-0x0888E3DC | 1 function (searches a 16-pair table, then a switch) | 100 % |
| `unit_0888E3DC` | 0x0888E3DC-0x0888E494 | 1 function (quadratic ease-in-out, hypothesis) | 100 % |
| `unit_0888E494` | 0x0888E494-0x0888E5B8 | 1 function (chain of tests) | 100 % |
| `unit_0888E5B8` | 0x0888E5B8-0x0888E634 | 1 function (VFPU copy, height test) | 100 % |
| `unit_0888E634` | 0x0888E634-0x0888E788 | 1 function (product of two squared distances, scaled) | 100 % |
| `unit_0888E788` | 0x0888E788-0x0888E8E8 | 1 function (VFPU transform by kind); jump table 0x08931A54-0x08931A6C in the unit | 100 % |
| `unit_0888E8E8` | 0x0888E8E8-0x0888EA44 | 1 function (VFPU transform by kind) | 100 % |
| `unit_0888EA44` | 0x0888EA44-0x0888EAF8 | 1 function (VFPU copies by mask) | 100 % |
| `unit_0888EAF8` | 0x0888EAF8-0x0888F6A0 | 1 function (speed; VFPU blends, cross products, transforms); jump table 0x08931A6C-0x08931A84 and initialised vector 0x089AD220-0x089AD230 in the unit | 100 % |
| `unit_0888F6A0` | 0x0888F6A0-0x0888FACC | 1 function (speed; VFPU inverse, normalize, cross product, arc tangent) | 100 % |
| `unit_0888FACC` | 0x0888FACC-0x0888FBD4 | 1 function (VFPU dot product tests) | 100 % |
| `unit_0888FBD4` | 0x0888FBD4-0x0888FCE4 | 1 function, C++ (bool tests, stores a call result) | 100 % |
| `unit_0888FCE4` | 0x0888FCE4-0x0888FD38 | 1 function (angle difference range test) | 100 % |
| `unit_0888FD38` | 0x0888FD38-0x0888FDFC | 1 function, C++ (loop that never returns: 11 calls and a virtual call per pass) | 100 % |
| `unit_0888FDFC` | 0x0888FDFC-0x08890020 | 1 function, C++ (start-up: creates and starts the thread func_08890020, loads utility modules 0x100 and 0x101) | 100 % |
| `unit_08890020` | 0x08890020-0x08890080 | 2 functions: a thread body that registers an exit callback and sleeps forever, and the callback (symbol sizes in symbol_addrs.txt) | 100 % |
| `unit_08890080` | 0x08890080-0x088900A0 | 1 setter | 100 % |
| `unit_088900A0` | 0x088900A0-0x088900C4 | 1 small function | 100 % |
| `unit_088900C4` | 0x088900C4-0x08890114 | 1 function (16-bit pseudo-random step, seed * 176 mod 0xFF53) | 100 % |
| `unit_08890114` | 0x08890114-0x08890144 | 1 small function | 100 % |
| `unit_08890144` | 0x08890144-0x088901E0 | 1 function, C++ (table entry to func_088DDD9C or to a virtual method of D_089CC434) | 100 % |
| `unit_088901E0` | 0x088901E0-0x088901F8 | 1 function, C++ (tail virtual call on D_089CC434) | 100 % |
| `unit_088901F8` | 0x088901F8-0x08890284 | 1 function, C++ (virtual call, then a u16 table store) | 100 % |
| `unit_08890284` | 0x08890284-0x088902A8 | 1 small function (u16 table compare) | 100 % |
| `unit_088902A8` | 0x088902A8-0x088903BC | 1 function (maps a setting 0-6 to the arguments of sceImposeSetLanguageMode); jump table 0x08931A84-0x08931AA0 in the unit | 100 % |
| `unit_088903BC` | 0x088903BC-0x08890430 | 1 function (maps 0-6 to another number); jump table 0x08931AA0-0x08931ABC in the unit | 100 % |
| `unit_08890430` | 0x08890430-0x08890494 | 1 small function | 100 % |
| `unit_08890494` | 0x08890494-0x088905B0 | 2 functions: a thread entry that never returns and its wakeup function (symbol sizes in symbol_addrs.txt) | 100 % |
| `unit_088905B0` | 0x088905B0-0x088905EC | 1 small function | 100 % |
| `unit_088905EC` | 0x088905EC-0x0889064C | 1 function (starts a VTimer with handler func_0889064C) | 100 % |
| `unit_0889064C` | 0x0889064C-0x088906A8 | 1 function (VTimer handler) | 100 % |
| `unit_088906A8` | 0x088906A8-0x088906DC | 1 small function | 100 % |
| `unit_088906DC` | 0x088906DC-0x08890718 | 1 small function | 100 % |
| `unit_08890718` | 0x08890718-0x088907D8 | 1 function (system language setting mapped to a game value) | 100 % |
| `unit_088907D8` | 0x088907D8-0x088908FC | 1 small function | 100 % |
| `unit_088908FC` | 0x088908FC-0x08890B38 | 1 function (table setup and initialisers, optimized for speed; one call without its prototype) | 100 % |
| `unit_08890B38` | 0x08890B38-0x08890BBC | 1 small function | 100 % |
| `unit_08890BBC` | 0x08890BBC-0x08890C94 | 1 function (per-frame countdown of a byte table, optimized for speed) | 100 % |
| `unit_08890C94` | 0x08890C94-0x08890CE0 | 1 small function | 100 % |
| `unit_08890CE0` | 0x08890CE0-0x08890D90 | 1 small function | 100 % |
| `unit_08890D90` | 0x08890D90-0x08890DE8 | 1 small function | 100 % |
| `unit_08890DE8` | 0x08890DE8-0x08890E08 | 2 small functions | 100 % |
| `unit_08890E08` | 0x08890E08-0x08890E38 | 1 small function (clamp of a byte to 0-5) | 100 % |
| `unit_08890E38` | 0x08890E38-0x08890E48 | 2 small functions | 100 % |
| `unit_08890E48` | 0x08890E48-0x08890ED4 | 1 function (sums 1 or 2 per character of a string after func_08894874; optimized for speed) | 100 % |
| `unit_08890ED4` | 0x08890ED4-0x08890F68 | 1 function (same sum, up to a line feed; optimized for speed) | 100 % |
| `unit_08890F68` | 0x08890F68-0x08890F70 | 1 small function | 100 % |
| `unit_08890F70` | 0x08890F70-0x08891074 | 1 function (same kind of sum over a string with 0x08xx control codes) | 100 % |
| `unit_08891074` | 0x08891074-0x088911A0 | 1 function (same, for one line, with an end pointer) | 100 % |
| `unit_088911A0` | 0x088911A0-0x088912BC | 1 function (appends a record and its string to a list, optimized for speed) | 100 % |
| `unit_088912BC` | 0x088912BC-0x088912F8 | 1 small function | 100 % |
| `unit_088912F8` | 0x088912F8-0x0889134C | 1 small function | 100 % |
| `unit_0889134C` | 0x0889134C-0x08891474 | 1 variadic function (queues a text record, formats its arguments) | 100 % |
| `unit_08891474` | 0x08891474-0x088915B0 | 1 variadic function (same, at a position) | 100 % |
| `unit_088915B0` | 0x088915B0-0x08891700 | 1 variadic function (same, at a position with a colour) | 100 % |
| `unit_08891700` | 0x08891700-0x0889183C | 1 variadic function (same, at a position, other flags) | 100 % |
| `unit_0889183C` | 0x0889183C-0x0889198C | 1 variadic function (same, at a position with a colour, other flags) | 100 % |
| `unit_0889198C` | 0x0889198C-0x08891A28 | 1 function (two calls of func_088915B0, one offset) | 100 % |
| `unit_08891A28` | 0x08891A28-0x08891B14 | 1 function (draws the queued records of one list, optimized for speed) | 100 % |
| `unit_08891B14` | 0x08891B14-0x08891B5C | 1 small function | 100 % |
| `unit_08891B5C` | 0x08891B5C-0x08891BC8 | 1 small function | 100 % |
| `unit_08891BC8` | 0x08891BC8-0x08891D4C | 1 function, C++ (copies a string, printable bytes through a 3-byte table; optimized for speed) | 100 % |
| `unit_08891D4C` | 0x08891D4C-0x08891E0C | 1 function (copies a byte string, printable bytes through a 2-byte table) | 100 % |
| `unit_08891E0C` | 0x08891E0C-0x08891F1C | 1 function (feeds the characters of a string to func_08893198, optimized for speed) | 100 % |
| `unit_08891F1C` | 0x08891F1C-0x08891F88 | 1 small function | 100 % |
| `unit_08891F88` | 0x08891F88-0x08892004 | 1 function (counts the characters of a byte string, two-byte lead bytes; optimized for speed) | 100 % |
| `unit_08892004` | 0x08892004-0x088920A8 | 1 variadic function (formats into a local buffer, then func_088921FC) | 100 % |
| `unit_088920A8` | 0x088920A8-0x08892148 | 1 variadic function (same, at a position) | 100 % |
| `unit_08892148` | 0x08892148-0x088921FC | 1 variadic function (same, at a position with a colour) | 100 % |
| `unit_088921FC` | 0x088921FC-0x08892708 | 1 function (draws a string with its control codes, optimized for speed) | 100 % |
| `unit_08892708` | 0x08892708-0x08892A88 | 1 function (string layout with control codes, optimized for speed; `opt_rebuildconditionals off`) | 100 % |
| `unit_08892A88` | 0x08892A88-0x08892E7C | 1 function (draws a list of items, optimized for speed) | 100 % |
| `unit_08892E7C` | 0x08892E7C-0x08892F18 | 1 function (opens the system font through sceFont*) | 100 % |
| `unit_08892F18` | 0x08892F18-0x08892F88 | 1 small function | 100 % |
| `unit_08892F88` | 0x08892F88-0x08892FB0 | 1 small function | 100 % |
| `unit_08892FB0` | 0x08892FB0-0x088930A0 | 1 small function | 100 % |
| `unit_088930A0` | 0x088930A0-0x088930A8 | 1 small function | 100 % |
| `unit_088930A8` | 0x088930A8-0x08893198 | 1 function (feeds the characters of the queued records to func_08893198, optimized for speed) | 100 % |
| `unit_08893198` | 0x08893198-0x088932A8 | 1 function (queues one character code, takes a free slot through func_088932A8) | 100 % |
| `unit_088932A8` | 0x088932A8-0x08893390 | 1 function (finds a free character slot, optimized for speed) | 100 % |
| `unit_08893390` | 0x08893390-0x08893444 | 1 small function | 100 % |
| `unit_08893444` | 0x08893444-0x0889377C | 1 function (draws one character through sceFontGetCharInfo / sceFontGetCharGlyphImage, optimized for speed) | 100 % |
| `unit_0889377C` | 0x0889377C-0x08893894 | 1 function (feeds the characters of a u16 string to func_08893894) | 100 % |
| `unit_08893894` | 0x08893894-0x08893C6C | 1 function (draws one queued character, optimized for speed) | 100 % |
| `unit_08893C6C` | 0x08893C6C-0x08894754 | 1 function, C++ (formats a string with a va_list: %d %u %x %o %s %c %f %b; optimized for speed) | 100 % |
| `unit_08894754` | 0x08894754-0x08894874 | 1 function (converts a string to u16 character codes) | 100 % |
| `unit_08894874` | 0x08894874-0x08894988 | 1 small function | 100 % |
| `unit_08894988` | 0x08894988-0x088949EC | 1 function (maps 0-5 to 9-14); jump table 0x08931DAC-0x08931DC4 in the unit | 100 % |
| `unit_088949EC` | 0x088949EC-0x08894B00 | 1 function (speed; VFPU sine in an `asm` block, colour argument of func_08890C94) | 100 % |
| `unit_08894B00` | 0x08894B00-0x08894B0C | 1 small function | 100 % |
| `unit_08894B0C` | 0x08894B0C-0x08894EE4 | 1 function (parses a text control code) | 100 % |
| `unit_08894EE4` | 0x08894EE4-0x08894F7C | 1 function (formats one control-code value into a buffer) | 100 % |
| `unit_08894F7C` | 0x08894F7C-0x08895220 | 1 function (copies a string up to a width; optimized for speed, `opt_rebuildconditionals off`) | 100 % |
| `unit_08895220` | 0x08895220-0x088952A4 | 1 function (queues one 8-byte record) | 100 % |
| `unit_088952A4` | 0x088952A4-0x088952E4 | 1 function (halves a byte value by a flag) | 100 % |
| `unit_088952E4` | 0x088952E4-0x08895538 | 1 function (tests an id against a list of 44 values) | 100 % |
| `unit_08895538` | 0x08895538-0x0889560C | 1 function, C++ (updates the four objects of a manager; virtual calls) | 100 % |
| `unit_0889560C` | 0x0889560C-0x08895644 | 1 small function | 100 % |
| `unit_08895644` | 0x08895644-0x08895EA0 | 1 function (creates one of 14 object kinds in a manager slot); jump table 0x08931DC4-0x08931E00 in the unit | 100 % |
| `unit_08895EA0` | 0x08895EA0-0x08895F3C | 1 small function (C++) | 100 % |
| `unit_08895F3C` | 0x08895F3C-0x08895FFC | 1 small function | 100 % |
| `unit_08895FFC` | 0x08895FFC-0x0889615C | 1 function, C++ (menu input in two states) | 100 % |
| `unit_0889615C` | 0x0889615C-0x08896228 | 1 small function (C++) | 100 % |
| `unit_08896228` | 0x08896228-0x0889645C | 1 function (menu input in two states, sound ids) | 100 % |
| `unit_0889645C` | 0x0889645C-0x08896484 | 1 small function | 100 % |
| `unit_08896484` | 0x08896484-0x088965D8 | 1 function (draws a menu in two modes) | 100 % |
| `unit_088965D8` | 0x088965D8-0x088966C0 | 1 function (draws a menu entry with a formatted value) | 100 % |
| `unit_088966C0` | 0x088966C0-0x0889695C | 1 function, C++ (dispatches 19 menu entries); jump table 0x08931E00-0x08931E4C in the unit | 100 % |
| `unit_0889695C` | 0x0889695C-0x08896A50 | 1 function (finds the record of the current level in a table, optimized for speed) | 100 % |
| `unit_08896A50` | 0x08896A50-0x08896AD4 | 1 small function | 100 % |
| `unit_08896AD4` | 0x08896AD4-0x08896C10 | 1 function (menu action in two states) | 100 % |
| `unit_08896C10` | 0x08896C10-0x08896C2C | 1 small function | 100 % |
| `unit_08896C2C` | 0x08896C2C-0x08896C58 | 1 function (looks up a menu entry flag) | 100 % |
| `unit_08896C58` | 0x08896C58-0x08896CA0 | 1 function (looks up the text of a menu entry) | 100 % |
| `unit_08896CA0` | 0x08896CA0-0x08896CF8 | 1 function (looks up the text of a menu entry option) | 100 % |
| `unit_08896CF8` | 0x08896CF8-0x08896D24 | 1 function (looks up a byte of a menu entry) | 100 % |
| `unit_08896D24` | 0x08896D24-0x08896EB8 | 1 function (draws a menu box with its text) | 100 % |
| `unit_08896EB8` | 0x08896EB8-0x088971A0 | 1 function (copies a box template, draws the box and its text) | 100 % |
| `unit_088971A0` | 0x088971A0-0x088971F0 | 1 small function (C++) | 100 % |
| `unit_088971F0` | 0x088971F0-0x08897290 | 1 function (steps a state byte with a timer) | 100 % |
| `unit_08897290` | 0x08897290-0x08897298 | 1 small function | 100 % |
| `unit_08897298` | 0x08897298-0x088972A0 | 1 small function | 100 % |
| `unit_08897E1C` | 0x08897E1C-0x08897E5C | 1 small function | 100 % |
| `unit_08897E5C` | 0x08897E5C-0x08897ED8 | 1 small function | 100 % |
| `unit_08897ED8` | 0x08897ED8-0x08898350 | 1 small function (C++) | 100 % |
| `unit_08898350` | 0x08898350-0x0889842C | 13 setters of global pointers | 100 % |
| `unit_0889842C` | 0x0889842C-0x088984A8 | 2 small functions | 100 % |
| `unit_088984A8` | 0x088984A8-0x088984B8 | 1 small function | 100 % |
| `unit_088984B8` | 0x088984B8-0x08898510 | 1 small function | 100 % |
| `unit_08898510` | 0x08898510-0x08898540 | 3 small functions | 100 % |
| `unit_08898540` | 0x08898540-0x08898590 | 1 small function | 100 % |
| `unit_08898590` | 0x08898590-0x08898694 | 1 function (clears the 0x200 records of 12 bytes at +0x83C030, optimized for speed) | 100 % |
| `unit_08898694` | 0x08898694-0x08898748 | 1 function (table of 12-byte entries, written by hand) | 100 % |
| `unit_08898748` | 0x08898748-0x088987D4 | 1 function (frees the records whose key equals the argument) | 100 % |
| `unit_088987D4` | 0x088987D4-0x0889885C | 1 function (frees the first record whose value equals the argument, optimized for speed) | 100 % |
| `unit_0889885C` | 0x0889885C-0x08898898 | 1 small function | 100 % |
| `unit_08898898` | 0x08898898-0x088988EC | 1 function (looks up a key in the same records, optimized for speed) | 100 % |
| `unit_088988EC` | 0x088988EC-0x08898948 | 1 small function | 100 % |
| `unit_08898948` | 0x08898948-0x08898980 | 1 small function | 100 % |
| `unit_08898980` | 0x08898980-0x0889942C | 1 function, C++ (updates the four members of a network session, optimized for speed) | 100 % |
| `unit_0889942C` | 0x0889942C-0x088994AC | 1 function (copies the 6-byte id of the local member) | 100 % |
| `unit_088994AC` | 0x088994AC-0x08899874 | 1 function (updates the member list from a received table, optimized for speed) | 100 % |
| `unit_08899874` | 0x08899874-0x0889990C | 1 small function | 100 % |
| `unit_0889990C` | 0x0889990C-0x08899954 | 2 small functions | 100 % |
| `unit_08899954` | 0x08899954-0x08899B94 | 1 small function | 100 % |
| `unit_08899B94` | 0x08899B94-0x08899BE8 | 3 small functions | 100 % |
| `unit_08899BE8` | 0x08899BE8-0x08899D00 | 1 small function | 100 % |
| `unit_08899D00` | 0x08899D00-0x08899D9C | 1 function (finds a member by its 6-byte id, optimized for speed) | 100 % |
| `unit_08899D9C` | 0x08899D9C-0x08899DE0 | 1 small function | 100 % |
| `unit_08899DE0` | 0x08899DE0-0x08899E80 | 1 small function | 100 % |
| `unit_08899E80` | 0x08899E80-0x08899F30 | 1 function (selects a member, starts a request with func_0889A828 as callback) | 100 % |
| `unit_08899F30` | 0x08899F30-0x08899FBC | 1 function (same, for a given id) | 100 % |
| `unit_08899FBC` | 0x08899FBC-0x0889A008 | 1 small function | 100 % |
| `unit_0889A008` | 0x0889A008-0x0889A024 | 1 small function | 100 % |
| `unit_0889A024` | 0x0889A024-0x0889A064 | 2 flag + callback registrations | 100 % |
| `unit_0889A064` | 0x0889A064-0x0889A09C | 2 small functions | 100 % |
| `unit_0889A09C` | 0x0889A09C-0x0889A138 | 1 small function | 100 % |
| `unit_0889A138` | 0x0889A138-0x0889A1E4 | 1 function (request callback: copies the 0x14-byte result, then calls func_0889CF34) | 100 % |
| `unit_0889A1E4` | 0x0889A1E4-0x0889A290 | 1 function (request callback, same shape) | 100 % |
| `unit_0889A290` | 0x0889A290-0x0889A32C | 1 function (request callback, same shape) | 100 % |
| `unit_0889A32C` | 0x0889A32C-0x0889A3D8 | 1 function (request callback, same shape; optimized for speed) | 100 % |
| `unit_0889A3D8` | 0x0889A3D8-0x0889A554 | 1 function (request callback, updates the member of the local id; optimized for speed) | 100 % |
| `unit_0889A554` | 0x0889A554-0x0889A614 | 1 function (request callback, clears a 0x190-byte table) | 100 % |
| `unit_0889A614` | 0x0889A614-0x0889A700 | 1 function (request callback with two 0x64-byte buffers; optimized for speed) | 100 % |
| `unit_0889A700` | 0x0889A700-0x0889A828 | 1 function (request callback, record by value; optimized for speed) | 100 % |
| `unit_0889A828` | 0x0889A828-0x0889A918 | 1 function (request callback, status codes 0x8000-0x8006) | 100 % |
| `unit_0889A918` | 0x0889A918-0x0889AA08 | 1 function (request callback, same shape) | 100 % |
| `unit_0889AA08` | 0x0889AA08-0x0889AACC | 1 function (request callback, same shape) | 100 % |
| `unit_0889AACC` | 0x0889AACC-0x0889ABA4 | 1 function (request callback with a 0x64-byte buffer) | 100 % |
| `unit_0889ABA4` | 0x0889ABA4-0x0889AC14 | 1 small function | 100 % |
| `unit_0889AC14` | 0x0889AC14-0x0889ADE8 | 1 function (request callback: rebuilds the member table from the received entries; optimized for speed) | 100 % |
| `unit_0889ADE8` | 0x0889ADE8-0x0889AEB0 | 1 function (tells whether every received entry is a known member; optimized for speed) | 100 % |
| `unit_0889AEB0` | 0x0889AEB0-0x0889AEF4 | 1 function (request callback, sets a status bit) | 100 % |
| `unit_0889AEF4` | 0x0889AEF4-0x0889AF48 | 1 small function | 100 % |
| `unit_0889AF48` | 0x0889AF48-0x0889AFAC | 1 function (request callback with a 200-byte buffer) | 100 % |
| `unit_0889AFAC` | 0x0889AFAC-0x0889B160 | 1 function (request callback, looks up a member by id; optimized for speed) | 100 % |
| `unit_0889B160` | 0x0889B160-0x0889B1A4 | 1 function (request callback, sets a status bit) | 100 % |
| `unit_0889B1A4` | 0x0889B1A4-0x0889BCB4 | 1 function, C++ (dispatches 19 received message types; optimized for speed); jump table 0x08931E50-0x08931E9C in the unit | 100 % |
| `unit_0889BCB4` | 0x0889BCB4-0x0889BE7C | 1 function (copies a 0x70-byte record member by member) | 100 % |
| `unit_0889BE7C` | 0x0889BE7C-0x0889BEC0 | 1 function (request callback, sets a status bit; optimized for speed) | 100 % |
| `unit_0889BEC0` | 0x0889BEC0-0x0889BF08 | 1 function (passes a copy of its record to func_0889B1A4; optimized for speed) | 100 % |
| `unit_0889BF08` | 0x0889BF08-0x0889BFA0 | 1 function (request callback with a 0x64-byte buffer; optimized for speed) | 100 % |
| `unit_0889BFA0` | 0x0889BFA0-0x0889C0D4 | 1 function, C++ (request callback, compares the 6-byte id of the local member; optimized for speed) | 100 % |
| `unit_0889C0D4` | 0x0889C0D4-0x0889C144 | 1 function (request callback, sets a status bit in three modes) | 100 % |
| `unit_0889C144` | 0x0889C144-0x0889C1AC | 1 function (request callback with a 0x64-byte buffer) | 100 % |
| `unit_0889C1AC` | 0x0889C1AC-0x0889C214 | 1 function (request callback with a 0x64-byte buffer) | 100 % |
| `unit_0889C214` | 0x0889C214-0x0889C2F0 | 1 function (request callback, stores a value in the member of an id; optimized for speed) | 100 % |
| `unit_0889C2F0` | 0x0889C2F0-0x0889C48C | 1 function (request callback, updates the state of a member; optimized for speed) | 100 % |
| `unit_0889C48C` | 0x0889C48C-0x0889C4D0 | 1 function (request callback, sets a status bit) | 100 % |
| `unit_0889C4D0` | 0x0889C4D0-0x0889C518 | 1 function (request callback, stores a u16 of its record; optimized for speed) | 100 % |
| `unit_0889C518` | 0x0889C518-0x0889C524 | 1 small function | 100 % |
| `unit_0889C524` | 0x0889C524-0x0889C66C | 1 function (bubble sort of records by a 6-byte key; optimized for speed) | 100 % |
| `unit_0889C66C` | 0x0889C66C-0x0889C75C | 1 function (moves the record with a given 6-byte key to the front; optimized for speed) | 100 % |
| `unit_0889C75C` | 0x0889C75C-0x0889C788 | 1 function (sorts the 0xC8-byte records with func_0889C524) | 100 % |
| `unit_0889C788` | 0x0889C788-0x0889C7B4 | 1 function (sorts the 0x64-byte records with func_0889C524) | 100 % |
| `unit_0889C7B4` | 0x0889C7B4-0x0889C81C | 1 function (moves a record to the front, sorts the rest) | 100 % |
| `unit_0889C81C` | 0x0889C81C-0x0889C914 | 1 function (sorts records, then stores the index of the current id; optimized for speed) | 100 % |
| `unit_0889C914` | 0x0889C914-0x0889CA88 | 1 function (adds a 0xC8-byte record unless its id is present; optimized for speed) | 100 % |
| `unit_0889CA88` | 0x0889CA88-0x0889CC34 | 1 function (replaces or adds a 0x64-byte record; optimized for speed) | 100 % |
| `unit_0889CC34` | 0x0889CC34-0x0889CD24 | 1 function (clears the 0xC8-byte records of an id; optimized for speed) | 100 % |
| `unit_0889CD24` | 0x0889CD24-0x0889CE10 | 1 function (clears the 0x64-byte records of an id; optimized for speed) | 100 % |
| `unit_0889CE10` | 0x0889CE10-0x0889CEB0 | 1 function (finds a 0x64-byte record by id; optimized for speed) | 100 % |
| `unit_0889CEB0` | 0x0889CEB0-0x0889CF34 | 1 function (index of a 0x64-byte record by id; optimized for speed) | 100 % |
| `unit_0889CF34` | 0x0889CF34-0x0889D008 | 1 function (stores a byte in the record of the current id; optimized for speed) | 100 % |
| `unit_0889D008` | 0x0889D008-0x0889D0E0 | 1 function (stores a byte in the record of the current id; optimized for speed) | 100 % |
| `unit_0889D0E0` | 0x0889D0E0-0x0889D244 | 1 function (copies data into the record of the current id; optimized for speed) | 100 % |
| `unit_0889D244` | 0x0889D244-0x0889D318 | 1 function (stores a byte in the record of the current id; optimized for speed) | 100 % |
| `unit_0889D318` | 0x0889D318-0x0889D3FC | 1 function (copies 6 bytes into the record of the current id; optimized for speed) | 100 % |
| `unit_0889D3FC` | 0x0889D3FC-0x0889D504 | 1 function (copies 6 bytes and two s16 into the record of the current id; optimized for speed) | 100 % |
| `unit_0889D504` | 0x0889D504-0x0889D608 | 1 function (copies two fields into the record of the current id; optimized for speed) | 100 % |
| `unit_0889D608` | 0x0889D608-0x0889D6EC | 1 function (clears fields of the record of the current id; optimized for speed) | 100 % |
| `unit_0889D6EC` | 0x0889D6EC-0x0889D7E8 | 1 function (record of the current id, guarded by a status bit; optimized for speed) | 100 % |
| `unit_0889D7E8` | 0x0889D7E8-0x0889D8A8 | 2 small functions | 100 % |
| `unit_0889D8A8` | 0x0889D8A8-0x0889DF10 | 1 function (builds a message by type, switch with its jump table at 0x08931E9C given to the unit; optimized for speed) | 100 % |
| `unit_0889DF10` | 0x0889DF10-0x0889DFAC | 1 function (looks up a record by id and calls func_0889DFAC; optimized for speed) | 100 % |
| `unit_0889DFAC` | 0x0889DFAC-0x0889E1BC | 1 function (checks two records against the current id; optimized for speed) | 100 % |
| `unit_0889E1BC` | 0x0889E1BC-0x0889E1E0 | 1 small function | 100 % |
| `unit_0889E1E0` | 0x0889E1E0-0x0889E368 | 1 function (returns the lowest 8-byte record id by value; optimized for speed) | 100 % |
| `unit_0889E368` | 0x0889E368-0x0889E440 | 1 function (compares the current id with a status bit test; optimized for speed) | 100 % |
| `unit_0889E440` | 0x0889E440-0x0889E47C | 1 small function | 100 % |
| `unit_0889E47C` | 0x0889E47C-0x0889E508 | 1 function (record init from an id) | 100 % |
| `unit_0889E508` | 0x0889E508-0x0889E670 | 1 function (request state step) | 100 % |
| `unit_0889E670` | 0x0889E670-0x0889E6A4 | 1 small function | 100 % |
| `unit_0889E6A4` | 0x0889E6A4-0x0889E848 | 1 function (request state step with a timer; optimized for speed) | 100 % |
| `unit_0889E848` | 0x0889E848-0x0889E8F8 | 1 function (logs three strings and runs the init helpers) | 100 % |
| `unit_0889E8F8` | 0x0889E8F8-0x0889E984 | 1 function (message dispatch, switch as a compare chain) | 100 % |
| `unit_0889E984` | 0x0889E984-0x0889E9D4 | 1 function (logs three strings and runs two helpers) | 100 % |
| `unit_0889E9D4` | 0x0889E9D4-0x0889E9DC | 1 small function | 100 % |
| `unit_0889E9DC` | 0x0889E9DC-0x0889EA4C | 1 function (switch on a mode, stores it) | 100 % |
| `unit_0889EA4C` | 0x0889EA4C-0x0889EAE8 | 19 forwarders (tail calls) | 100 % |
| `unit_0889EAE8` | 0x0889EAE8-0x0889EB84 | 1 function (record of include/unk_msg.h) | 100 % |
| `unit_0889EB84` | 0x0889EB84-0x0889EC14 | 1 function (table reset, loop unrolled by 8: optimized for speed) | 100 % |
| `unit_0889EC14` | 0x0889EC14-0x0889EC50 | 1 small function | 100 % |
| `unit_0889EC50` | 0x0889EC50-0x0889EC78 | 1 small function | 100 % |
| `unit_0889EC78` | 0x0889EC78-0x0889ECB8 | 8 forwarders | 100 % |
| `unit_0889ECB8` | 0x0889ECB8-0x0889EE40 | 1 function (copies the fields named by a bit mask) | 100 % |
| `unit_0889EE40` | 0x0889EE40-0x0889EEA0 | 12 forwarders | 100 % |
| `unit_0889EEA0` | 0x0889EEA0-0x0889EF04 | 1 function (creates the semaphores of a table) | 100 % |
| `unit_0889EF04` | 0x0889EF04-0x0889EF20 | 1 small function | 100 % |
| `unit_0889EF20` | 0x0889EF20-0x0889EF40 | 1 semaphore wait | 100 % |
| `unit_0889EF40` | 0x0889EF40-0x0889F018 | 1 function (virtual timer creation) | 100 % |
| `flRsVTimer` | 0x0889F018-0x0889F07C | 2 small functions; file name from the assertion `vtid==VTimerCtx.timerID` of Monster Hunter Portable 2nd in func_0889F03C (func_0889F018 in the file: hypothesis) | 100 % |
| `unit_0889F07C` | 0x0889F07C-0x0889F0D8 | 1 small function | 100 % |
| `unit_0889F0D8` | 0x0889F0D8-0x0889F1CC | 1 function (pushes a 64-byte entry into a ring buffer) | 100 % |
| `unit_0889F1CC` | 0x0889F1CC-0x0889F288 | 1 function (pops a 64-byte entry from a ring buffer) | 100 % |
| `unit_0889F288` | 0x0889F288-0x0889F42C | 1 function (initialises a 32-node linked list) | 100 % |
| `unit_0889F42C` | 0x0889F42C-0x0889F444 | 2 small functions | 100 % |
| `unit_0889F444` | 0x0889F444-0x0889F47C | 1 small function (first node of a list) | 100 % |
| `unit_0889F47C` | 0x0889F47C-0x0889F4BC | 1 list cursor step | 100 % |
| `unit_0889F4BC` | 0x0889F4BC-0x0889F4F0 | 1 small function | 100 % |
| `unit_0889F4F0` | 0x0889F4F0-0x0889F544 | 1 small function (next node of a list walk) | 100 % |
| `unit_0889F544` | 0x0889F544-0x0889F5D8 | 1 function (moves a node between two lists) | 100 % |
| `unit_0889F5D8` | 0x0889F5D8-0x0889F6A0 | 1 function (moves the node of an id between two lists; optimized for speed) | 100 % |
| `unit_0889F6A0` | 0x0889F6A0-0x0889F744 | 1 function (resets a table of 32 0x48-byte entries) | 100 % |
| `unit_0889F744` | 0x0889F744-0x0889F764 | 1 element address | 100 % |
| `mlSifRpc` | 0x0889F764-0x0889F9A0 | 2 message dispatchers; file name from the assertions of Monster Hunter Portable 2nd in both functions | 100 % |
| `unit_0889F9A0` | 0x0889F9A0-0x0889F9C4 | 1 small function | 100 % |
| `unit_0889F9C4` | 0x0889F9C4-0x0889FB94 | 1 function (reads up to 64 messages under the interrupt lock and dispatches them by id 0x10000000-0x1000000D); jump table 0x08931EE8-0x08931F20 in the unit | 100 % |
| `unit_0889FB94` | 0x0889FB94-0x0889FD08 | 1 function (walks a list and updates its entries; optimized for speed) | 100 % |
| `unit_0889FD08` | 0x0889FD08-0x088A00B0 | 1 function, speed; one voice's volume, pan and pitch written to its output block | 100 % |
| `unit_088A00B0` | 0x088A00B0-0x088A00D0 | 1 small function | 100 % |
| `unit_088A00D0` | 0x088A00D0-0x088A014C | 1 function (clears the list entries of kind 7) | 100 % |
| `mlSndDrv` | 0x088A014C-0x088A1500 | 36 functions, one source file: static func_088A014C and all its callers; voice list, levels and pans, message dispatch (notes/COMPILER.md, "Registers kept across a call") | 100 % |
| `unit_088A1500` | 0x088A1500-0x088A1554 | 1 small function | 100 % |
| `unit_088A1554` | 0x088A1554-0x088A16A4 | 1 function (ORs the flags of two lists under the interrupt lock) | 100 % |
| `unit_088A16A4` | 0x088A16A4-0x088A173C | 1 small function | 100 % |
| `ThAtrac3` | 0x088A173C-0x088A198C | 10 functions of the ATRAC3 playback; file name from the assertions of Monster Hunter Portable 2nd in the same functions (see the file header) | 100 % |
| `unit_088A198C` | 0x088A198C-0x088A1E70 | 1 function (sets up an audio stream entry and starts its thread func_088A2498) | 100 % |
| `unit_088A1E70` | 0x088A1E70-0x088A2068 | 1 function (sceAtrac set-up of a stream) | 100 % |
| `unit_088A2068` | 0x088A2068-0x088A20E4 | 1 small function | 100 % |
| `unit_088A20E4` | 0x088A20E4-0x088A2204 | 1 function (state step on +0x54); jump table 0x08931F20-0x08931F38 in the unit | 100 % |
| `unit_088A2204` | 0x088A2204-0x088A2244 | 1 small function | 100 % |
| `unit_088A2244` | 0x088A2244-0x088A232C | 1 function (state step with fall-through cases); jump table 0x08931F38-0x08931F50 in the unit | 100 % |
| `unit_088A232C` | 0x088A232C-0x088A2338 | 1 small function | 100 % |
| `unit_088A2338` | 0x088A2338-0x088A2378 | 1 small function | 100 % |
| `unit_088A2378` | 0x088A2378-0x088A23C4 | 1 small function (0-0x7F level and its /127 scale) | 100 % |
| `unit_088A23C4` | 0x088A23C4-0x088A2404 | 1 small function | 100 % |
| `unit_088A2404` | 0x088A2404-0x088A2410 | 1 small function | 100 % |
| `unit_088A2410` | 0x088A2410-0x088A243C | 1 small function (optional callback D_09A0D250) | 100 % |
| `unit_088A243C` | 0x088A243C-0x088A2F88 | 3 functions: static func_088A243C and its caller func_088A2A78 (sceAtrac decode step, jump table jtbl_08931F50), with func_088A2498 between them (stream thread) | NonMatching (func_088A2498 99.92 %; the others 100 %, jump table name aside) |
| `unit_088A2F88` | 0x088A2F88-0x088A3244 | 1 function (copies 21 parameters, 0x00800000 keeps the old value) | 100 % |
| `unit_088A3244` | 0x088A3244-0x088A32A0 | 1 small function | 100 % |
| `unit_088A32A0` | 0x088A32A0-0x088A3480 | 1 function (sets up the mixer parameters and starts its thread func_088A356C) | 100 % |
| `unit_088A3480` | 0x088A3480-0x088A34E4 | 1 small function | 100 % |
| `unit_088A34E4` | 0x088A34E4-0x088A3554 | 1 small function | 100 % |
| `unit_088A3554` | 0x088A3554-0x088A356C | 2 small functions | 100 % |
| `unit_088A356C` | 0x088A356C-0x088A3AB0 | 1 function (mixer thread, 4-lane float limiter) | 100 % |
| `unit_088A3AB0` | 0x088A3AB0-0x088A3ED4 | 1 function (copies 21 parameters into globals, 0x00800000 keeps the old value) | 100 % |
| `unit_088A3ED4` | 0x088A3ED4-0x088A3F30 | 1 small function | 100 % |
| `unit_088A3F30` | 0x088A3F30-0x088A3FF4 | 1 function (creates and starts thread func_088A4004) | 100 % |
| `unit_088A3FF4` | 0x088A3FF4-0x088A4004 | 1 small function | 100 % |
| `unit_088A4004` | 0x088A4004-0x088A407C | 1 function (thread loop calling a callback) | 100 % |
| `unit_088A407C` | 0x088A407C-0x088A412C | 2 small functions | 100 % |
| `unit_088A412C` | 0x088A412C-0x088A4178 | 1 small function | 100 % |
| `unit_088A4178` | 0x088A4178-0x088A43C0 | 6 functions: static func_088A4178 and its only caller func_088A4344, with the entries of D_09A0E3CC between them | 100 % |
| `unit_088A43C0` | 0x088A43C0-0x088A4408 | 1 small function | 100 % |
| `unit_088A4408` | 0x088A4408-0x088A4504 | 1 function (flag bits of an entry to func_08897xxx calls) | 100 % |
| `unit_088A4504` | 0x088A4504-0x088A464C | 1 function (compares a 0x1C-byte record at D_09A0E3B0 with its argument, calls func_08897xxx, copies it as two structure assignments) | 100 % |
| `unit_088A464C` | 0x088A464C-0x088A4654 | 1 small function | 100 % |
| `unit_088A4654` | 0x088A4654-0x088A47C4 | 1 function (switch over a channel id: fills two buffers with 0xFF, copies the argument, calls func_0889E8F8) | 100 % |
| `unit_088A47C4` | 0x088A47C4-0x088A489C | 1 function (checks a header tag, clears two 16-word tables, selects entry 0) | 100 % |
| `unit_088A489C` | 0x088A489C-0x088A49D0 | 1 function (selects an entry: offsets and sizes of its 16 parts; optimized for speed) | 100 % |
| `unit_088A49D0` | 0x088A49D0-0x088A4A30 | 1 small function | 100 % |
| `unit_088A4A30` | 0x088A4A30-0x088A4B5C | 2 small functions | 100 % |
| `unit_088A4B5C` | 0x088A4B5C-0x088A4BC4 | 1 small function (optimized for speed) | 100 % |
| `unit_088A4BC4` | 0x088A4BC4-0x088A4BE8 | 1 small function | 100 % |
| `unit_088A4BE8` | 0x088A4BE8-0x088A4BF0 | 1 small function | 100 % |
| `unit_088A4BF0` | 0x088A4BF0-0x088A4CB0 | 2 small functions | 100 % |
| `unit_088A4CB0` | 0x088A4CB0-0x088A53A4 | 1 function (builds a 0x20-byte header and three sections padded with 0xFF to 16 bytes; optimized for speed) | 100 % |
| `unit_088A53A4` | 0x088A53A4-0x088A5454 | 4 small functions | 100 % |
| `unit_088A5454` | 0x088A5454-0x088A5548 | 1 function (table lookup with error messages) | 100 % |
| `unit_088A5548` | 0x088A5548-0x088A5774 | 1 function (fills an entry from a header, error messages) | 100 % |
| `unit_088A5774` | 0x088A5774-0x088A59C4 | 1 function (saturating s16 sums, divisions by 127; optimized for speed) | 100 % |
| `unit_088A59C4` | 0x088A59C4-0x088A59FC | 1 small function | 100 % |
| `unit_088A59FC` | 0x088A59FC-0x088A5A3C | 1 small function | 100 % |
| `unit_088A5A3C` | 0x088A5A3C-0x088A5AFC | 1 small function | 100 % |
| `unit_088A5AFC` | 0x088A5AFC-0x088A5B50 | 1 small function (queue-full check) | 100 % |
| `unit_088A5B50` | 0x088A5B50-0x088A5D38 | 1 function (queues a 0x48-byte entry under a semaphore; D_09A0EBC4 is field 0x44 of D_09A0EB80) | 100 % |
| `unit_088A5D38` | 0x088A5D38-0x088A5ECC | 1 function (polls a semaphore and drains the queue of D_09A0EB80) | 100 % |
| `unit_088A5ECC` | 0x088A5ECC-0x088A5EF8 | 1 small function | 100 % |
| `unit_088A5EF8` | 0x088A5EF8-0x088A5FC0 | 1 small function | 100 % |
| `unit_088A5FC0` | 0x088A5FC0-0x088A600C | 1 small function (clears a 16-word table; optimized for speed) | 100 % |
| `unit_088A600C` | 0x088A600C-0x088A6024 | 2 small functions | 100 % |
| `unit_088A6024` | 0x088A6024-0x088A6040 | one function (table store) | 100 % |
| `unit_088A6040` | 0x088A6040-0x088A6088 | 1 small function | 100 % |
| `unit_088A6088` | 0x088A6088-0x088A6100 | 1 function (flag bits of a halfword, optional hook, then func_088A6690) | 100 % |
| `unit_088A6100` | 0x088A6100-0x088A658C | 1 function (walks linked records, switch on the record type; jump table at 0x08931F68 given to the unit; speed, unrolling off) | 100 % |
| `unit_088A658C` | 0x088A658C-0x088A6780 | 4 functions building messages (byte-wise clear of include/unk_msg.h) | 100 % |
| `unit_088A6780` | 0x088A6780-0x088A6798 | 2 small functions | 100 % |
| `unit_088A6798` | 0x088A6798-0x088A6A78 | 8 functions filling a record of include/unk_msg.h for func_088A6E44 | 100 % |
| `unit_088A6A78` | 0x088A6A78-0x088A6C48 | 2 functions: static field copy and its only caller (message of include/unk_msg.h) | 100 % |
| `unit_088A6C48` | 0x088A6C48-0x088A6FEC | 5 functions building and sending the messages of include/unk_msg.h | 100 % |
| `unit_088A6FEC` | 0x088A6FEC-0x088A7090 | 1 function (constructor shape), C++ | 100 % |
| `unit_088A7090` | 0x088A7090-0x088A713C | 1 small function | 100 % |
| `unit_088A713C` | 0x088A713C-0x088A72F0 | 1 function (state machine), C++ | 100 % |
| `unit_088A72F0` | 0x088A72F0-0x088A7308 | 3 small functions | 100 % |
| `unit_088A7308` | 0x088A7308-0x088A7368 | 2 small functions | 100 % |
| `unit_088A7368` | 0x088A7368-0x088A7378 | 2 small functions | 100 % |
| `unit_088A7378` | 0x088A7378-0x088A73A8 | 1 small function | 100 % |
| `unit_088A73A8` | 0x088A73A8-0x088A73B8 | 2 small functions | 100 % |
| `unit_088A73B8` | 0x088A73B8-0x088A748C | 1 function (fills the peer table of include/unk_peer.h) | 100 % |
| `unit_088A748C` | 0x088A748C-0x088A7788 | 1 function (peer state machine, jump table at 0x08931F9C) | 100 % |
| `unit_088A7788` | 0x088A7788-0x088A7860 | 1 function (walks the peer table) | 100 % |
| `unit_088A7860` | 0x088A7860-0x088A7A68 | 1 function (builds and sends a packet from the send buffer) | 100 % |
| `unit_088A7A68` | 0x088A7A68-0x088A7BDC | 2 functions (append to the send buffer, sequence check) | 100 % |
| `unit_088A7BDC` | 0x088A7BDC-0x088A7DC0 | 1 function (receive loop) | 100 % |
| `unit_088A7DC0` | 0x088A7DC0-0x088A7E44 | 1 small function | 100 % |
| `unit_088A7E44` | 0x088A7E44-0x088A7F6C | 1 function (elapsed time in seconds, double arithmetic; optimized for speed) | 100 % |
| `unit_088A7F6C` | 0x088A7F6C-0x088A8018 | 1 small function | 100 % |
| `unit_088A8018` | 0x088A8018-0x088A8028 | 1 small function | 100 % |
| `unit_088A8028` | 0x088A8028-0x088A8048 | 1 setter | 100 % |
| `unit_088A8048` | 0x088A8048-0x088A812C | 1 function (appends a headed record to the store) | 100 % |
| `unit_088A812C` | 0x088A812C-0x088A84B4 | 1 function (builds a packet from the store entries and sends it to the other peers) | 100 % |
| `unit_088A84B4` | 0x088A84B4-0x088A8570 | 1 function (peer state change with callbacks) | 100 % |
| `unit_088A8570` | 0x088A8570-0x088A85F4 | 1 small function | 100 % |
| `unit_088A85F4` | 0x088A85F4-0x088A874C | 5 functions (append to a store, four packet builders ending in it) | 100 % |
| `unit_088A874C` | 0x088A874C-0x088A88C4 | 1 function (packet handler, switch on the type byte) | 100 % |
| `unit_088A88C4` | 0x088A88C4-0x088A88E0 | 1 function (callback through the session) | 100 % |
| `unit_088A88E0` | 0x088A88E0-0x088A8988 | 1 function (peer activity time stamp) | 100 % |
| `unit_088A8988` | 0x088A8988-0x088A8B98 | 1 function (splits a received buffer into packets, one handler per type) | 100 % |
| `unit_088A8B98` | 0x088A8B98-0x088A8C78 | 1 function (sequence number and counter of a sender) | 100 % |
| `unit_088A8C78` | 0x088A8C78-0x088A8D74 | 1 function (reads a 6-byte packet header from a buffer) | 100 % |
| `unit_088A8D74` | 0x088A8D74-0x088A8E3C | 1 function (handles the complete packets of a buffer, moves the rest) | 100 % |
| `unit_088A8E3C` | 0x088A8E3C-0x088A9084 | 1 function (receives from each peer, queues its packets by type) | 100 % |
| `unit_088A9084` | 0x088A9084-0x088A91F4 | 1 function (counts each peer's lag, drops it past a threshold, rolls the byte counters) | 100 % |
| `unit_088A91F4` | 0x088A91F4-0x088A9914 | 5 functions: static func_088A91F4 and its only caller func_088A9660 (per-frame session state machine, jump table at 0x08931FC0 given to the unit), with func_088A920C, func_088A9334 and func_088A93A4 between them | 100 % |
| `unit_088A9914` | 0x088A9914-0x088A9CDC | 1 function (starts a session, attaches the static buffers) | 100 % |
| `unit_088A9CDC` | 0x088A9CDC-0x088A9CFC | 2 small functions | 100 % |
| `unit_088A9CFC` | 0x088A9CFC-0x088A9DF4 | 2 functions (session status queries) | 100 % |
| `unit_088A9DF4` | 0x088A9DF4-0x088A9E28 | 1 small function | 100 % |
| `unit_088A9E28` | 0x088A9E28-0x088A9EF4 | 3 small functions | 100 % |
| `unit_088A9EF4` | 0x088A9EF4-0x088A9F4C | 1 small function (session step in modes 1 and 2) | 100 % |
| `unit_088A9F4C` | 0x088A9F4C-0x088A9FF8 | 1 small function | 100 % |
| `unit_088A9FF8` | 0x088A9FF8-0x088AA0BC | 2 small functions | 100 % |
| `unit_088AA0BC` | 0x088AA0BC-0x088AA14C | 1 small function | 100 % |
| `unit_088AA14C` | 0x088AA14C-0x088AA368 | 2 functions (system error code mapping, buffer reset) | 100 % |
| `unit_088AA368` | 0x088AA368-0x088AA370 | 1 small function | 100 % |
| `unit_088AA370` | 0x088AA370-0x088AA520 | 1 function (opens an inet or PTP socket, records it in a 16-slot table) | 100 % |
| `unit_088AA520` | 0x088AA520-0x088AA67C | 1 function (connects a socket of that table; `opt_rebuildconditionals off`) | 100 % |
| `unit_088AA67C` | 0x088AA67C-0x088AA83C | 1 function (opens a listening inet or PTP socket) | 100 % |
| `unit_088AA83C` | 0x088AA83C-0x088AA9B4 | 1 function (accepts a connection, records it in the table; `opt_rebuildconditionals off`) | 100 % |
| `unit_088AA9B4` | 0x088AA9B4-0x088AAC80 | 1 function (state of a connected socket from the TCP / PTP status list); jump table 0x08931FE4-0x08932010 in the unit | 100 % |
| `unit_088AAC80` | 0x088AAC80-0x088AAD58 | 1 function (receive; `opt_rebuildconditionals off`) | 100 % |
| `unit_088AAD58` | 0x088AAD58-0x088AAE10 | 1 function (send) | 100 % |
| `unit_088AAE10` | 0x088AAE10-0x088AB028 | 4 functions (socket close, PDP create / receive / send; `opt_rebuildconditionals off`) | 100 % |
| `unit_088AB028` | 0x088AB028-0x088AB068 | 1 small function | 100 % |
| `unit_088AB068` | 0x088AB068-0x088AB1A0 | 1 function (starts a session for a member list, speed mode) | 100 % |
| `unit_088AB1A0` | 0x088AB1A0-0x088AB1CC | 1 small function | 100 % |
| `unit_088AB1CC` | 0x088AB1CC-0x088AB35C | 2 functions (C++; per-frame step and restart of the session object) | 100 % |
| `unit_088AB35C` | 0x088AB35C-0x088AB490 | 1 function (C++; routes a received message by its kind); jump table 0x08932010-0x0893203C in the unit | 100 % |
| `unit_088AB490` | 0x088AB490-0x088AB4B0 | 1 bit set | 100 % |
| `unit_088AB4B0` | 0x088AB4B0-0x088AB4DC | 1 small function | 100 % |
| `unit_088AB4DC` | 0x088AB4DC-0x088AB500 | 1 small function (message header, then func_088A72F0) | 100 % |
| `unit_088AB500` | 0x088AB500-0x088AB514 | 1 small function | 100 % |
| `unit_088AB514` | 0x088AB514-0x088AB6D0 | 1 function (builds a message by kind 0-13 and sends it with func_088AB4DC; C++); jump table 0x0893203C-0x08932074 in the unit | 100 % |
| `unit_088AB6D0` | 0x088AB6D0-0x088AB7D8 | 1 function (C++; copies a 12- or 8-byte record to the stack and sends it); jump table 0x08932074-0x08932098 in the unit | 100 % |
| `unit_088AB7D8` | 0x088AB7D8-0x088AB980 | 1 function (applies a received message by kind 0-13); jump table 0x08932098-0x089320D0 in the unit | 100 % |
| `unit_088AB980` | 0x088AB980-0x088ABE58 | 1 function (lobby message type 7, nine sub-types; jump table 0x089320D0-0x089320F4) | 100 % |
| `unit_088ABE58` | 0x088ABE58-0x088AC04C | 1 function (C++; wireless switch and removal of departed members) | 100 % |
| `unit_088AC04C` | 0x088AC04C-0x088AC0D0 | 1 function (C++; selects the first active of four records) | 100 % |
| `unit_088AC0D0` | 0x088AC0D0-0x088AC0E8 | 3 small functions | 100 % |
| `unit_088AC0E8` | 0x088AC0E8-0x088AC308 | 2 functions (event handlers: state flags and the eight registered callbacks) | 100 % |
| `unit_088AC308` | 0x088AC308-0x088AC5E0 | 1 function (connection phase 1: network configuration dialog, sceUtilityNetconf*) | 100 % |
| `unit_088AC5E0` | 0x088AC5E0-0x088AC870 | 1 function (connection phase 0: network module initialisation) | 100 % |
| `unit_088AC870` | 0x088AC870-0x088ACB1C | 1 function (connection phase 2: network shutdown) | 100 % |
| `unit_088ACB1C` | 0x088ACB1C-0x088ACC54 | 1 function (connection step; local MAC and access point IP once connected) | 100 % |
| `unit_088ACC54` | 0x088ACC54-0x088ACC60 | 1 small function | 100 % |
| `unit_088ACC60` | 0x088ACC60-0x088ACD38 | 2 functions (reset of the state block at 0x09A1DB60) | 100 % |
| `unit_088ACD38` | 0x088ACD38-0x088ACD60 | 1 small function | 100 % |
| `unit_088ACD60` | 0x088ACD60-0x088AD00C | 4 functions (network state accessor and reset, exit and power callbacks) | 100 % |
| `unit_088AD00C` | 0x088AD00C-0x088AD064 | 1 small function | 100 % |
| `unit_088AD064` | 0x088AD064-0x088AD0D4 | 2 functions (callback registration and removal) | 100 % |
| `unit_088AD0D4` | 0x088AD0D4-0x088AD0F0 | 1 small function | 100 % |
| `unit_088AD0F0` | 0x088AD0F0-0x088AD0F8 | 1 small function | 100 % |
| `unit_088AD0F8` | 0x088AD0F8-0x088AD12C | 1 small function | 100 % |
| `unit_088AD12C` | 0x088AD12C-0x088AD134 | 1 small function | 100 % |
| `unit_088AD134` | 0x088AD134-0x088AD188 | 1 small function | 100 % |
| `unit_088AD188` | 0x088AD188-0x088AD1EC | 2 small functions | 100 % |
| `unit_088AD2FC` | 0x088AD2FC-0x088AD63C | 5 functions (block heap: free entry, lookup, allocation, release, reallocation; two static helpers) | 100 % |
| `unit_088AD63C` | 0x088AD63C-0x088AD708 | 1 function (reset of the peer table) | 100 % |
| `unit_088AD708` | 0x088AD708-0x088AD87C | 1 function (peer table synchronisation with a peer list) | 100 % |
| `unit_088AD87C` | 0x088AD87C-0x088ADA44 | 1 function (datagram receive from a known peer) | 100 % |
| `unit_088ADA44` | 0x088ADA44-0x088ADBA4 | 1 function (queues a datagram for a peer) | 100 % |
| `unit_088ADBA4` | 0x088ADBA4-0x088ADD80 | 2 functions (sends the datagram queue; network layer set-up) | 100 % |
| `unit_088ADD80` | 0x088ADD80-0x088ADDBC | 1 small function | 100 % |
| `unit_088ADDBC` | 0x088ADDBC-0x088ADDF4 | 1 small function | 100 % |
| `unit_088ADDF4` | 0x088ADDF4-0x088ADE7C | 2 functions (state tests with a `switch`); jump tables 0x089320F4-0x08932124 in the unit | 100 % |
| `unit_088ADE7C` | 0x088ADE7C-0x088ADEAC | 1 small function | 100 % |
| `unit_088ADEAC` | 0x088ADEAC-0x088ADEF0 | 1 function (state test with a `switch`); jump table 0x08932124-0x0893213C in the unit | 100 % |
| `unit_088ADEF0` | 0x088ADEF0-0x088ADF58 | 2 small functions | 100 % |
| `unit_088ADF58` | 0x088ADF58-0x088ADFD4 | 1 function (phase dispatch of the record at D_09A43FA4) | 100 % |
| `unit_088ADFD4` | 0x088ADFD4-0x088AE020 | 1 small function | 100 % |
| `unit_088AE020` | 0x088AE020-0x088AE074 | 1 small function | 100 % |
| `unit_088AE074` | 0x088AE074-0x088AE0BC | 1 small function | 100 % |
| `unit_088AE0BC` | 0x088AE0BC-0x088AE0C8 | 1 small function | 100 % |
| `unit_088AE0C8` | 0x088AE0C8-0x088AE0D4 | 1 small function | 100 % |
| `unit_088AE0D4` | 0x088AE0D4-0x088AE16C | 1 function (phase dispatch of the record at D_09A43FCC) | 100 % |
| `unit_088AE16C` | 0x088AE16C-0x088AE1D4 | 1 small function | 100 % |
| `unit_088AE1D4` | 0x088AE1D4-0x088AE1EC | 1 small function | 100 % |
| `unit_088AE1EC` | 0x088AE1EC-0x088AE25C | 1 function (`switch` on a result); jump table 0x0893213C-0x08932154 in the unit | 100 % |
| `unit_088AE25C` | 0x088AE25C-0x088AE274 | 1 small function | 100 % |
| `unit_088AE274` | 0x088AE274-0x088AE2C0 | 1 small function | 100 % |
| `unit_088AE2C0` | 0x088AE2C0-0x088AE354 | 1 small function | 100 % |
| `unit_088AE354` | 0x088AE354-0x088AE368 | 1 small function | 100 % |
| `unit_088AE368` | 0x088AE368-0x088AE374 | 1 small function | 100 % |
| `unit_088AE374` | 0x088AE374-0x088AE380 | 1 small function | 100 % |
| `unit_088AE380` | 0x088AE380-0x088AE3FC | 1 function (phase dispatch of the record at D_09A43FF4) | 100 % |
| `unit_088AE3FC` | 0x088AE3FC-0x088AE464 | 1 small function | 100 % |
| `unit_088AE464` | 0x088AE464-0x088AE4A0 | 1 small function | 100 % |
| `unit_088AE4A0` | 0x088AE4A0-0x088AE4EC | 1 function (connection step, next phase on result 4) | 100 % |
| `unit_088AE4EC` | 0x088AE4EC-0x088AE4FC | 1 small function | 100 % |
| `unit_088AE4FC` | 0x088AE4FC-0x088AE508 | 1 small function | 100 % |
| `unit_088AE508` | 0x088AE508-0x088AE514 | 1 small function | 100 % |
| `unit_088AE514` | 0x088AE514-0x088AE598 | 1 function (message 8 built at D_09A29DEC) | 100 % |
| `unit_088AE598` | 0x088AE598-0x088AE610 | 1 small function | 100 % |
| `unit_088AE610` | 0x088AE610-0x088AE694 | 1 function (message 9 built at D_09A29E58) | 100 % |
| `unit_088AE694` | 0x088AE694-0x088AE718 | 1 function (message 10 built at D_09A29DEC) | 100 % |
| `unit_088AE718` | 0x088AE718-0x088AE814 | 1 function (request 0xC, 20-byte reply copied out) | 100 % |
| `unit_088AE814` | 0x088AE814-0x088AE894 | 1 function (message 11 built at D_09A29E58) | 100 % |
| `unit_088AE894` | 0x088AE894-0x088AE988 | 1 small function | 100 % |
| `unit_088AE988` | 0x088AE988-0x088AEB80 | 1 function (header kept in globals, dispatch) | 100 % |
| `unit_088AEB80` | 0x088AEB80-0x088AEC3C | 1 function (handler table lookup, speed) | 100 % |
| `unit_088AEC3C` | 0x088AEC3C-0x088AED80 | 1 function (update of the 18-entry list at D_09A1FE08) | 100 % |
| `unit_088AED80` | 0x088AED80-0x088AEDA0 | 1 small function | 100 % |
| `unit_088AEDA0` | 0x088AEDA0-0x088AEE04 | 1 function (check of 18 entries, `do`/`while`) | 100 % |
| `unit_088AEE04` | 0x088AEE04-0x088AEEB8 | 1 function (request 0x8006) | 100 % |
| `unit_088AEEB8` | 0x088AEEB8-0x088AEF64 | 1 small function | 100 % |
| `unit_088AEF64` | 0x088AEF64-0x088AEF98 | 1 function (8-byte copy from D_09A202C0) | 100 % |
| `unit_088AEF98` | 0x088AEF98-0x088AEFCC | 1 function (20-byte copy from D_09A20602) | 100 % |
| `unit_088AEFCC` | 0x088AEFCC-0x088AF020 | 4 tests and getters on small globals | 100 % |
| `unit_088AF020` | 0x088AF020-0x088AF110 | 1 function (periodic update of the connection records) | 100 % |
| `unit_088AF110` | 0x088AF110-0x088AF1D4 | 1 function (request 2, 20-byte reply copied out) | 100 % |
| `unit_088AF1D4` | 0x088AF1D4-0x088AF25C | 1 function (handler: key check, request 3) | 100 % |
| `unit_088AF25C` | 0x088AF25C-0x088AF32C | 1 function (request 3, 20-byte reply copied out) | 100 % |
| `unit_088AF32C` | 0x088AF32C-0x088AF364 | 1 function (handler: request 4) | 100 % |
| `unit_088AF364` | 0x088AF364-0x088AF454 | 1 function (request 4, 20-byte reply copied out) | 100 % |
| `unit_088AF454` | 0x088AF454-0x088AF500 | 1 function (handler: 0xC8-byte record) | 100 % |
| `unit_088AF500` | 0x088AF500-0x088AF5E4 | 1 function (handler: 0xC8-byte record, request 6 answer) | 100 % |
| `unit_088AF5E4` | 0x088AF5E4-0x088AF6EC | 1 function (request 6 with a status, 20-byte reply copied out) | 100 % |
| `unit_088AF6EC` | 0x088AF6EC-0x088AF75C | 1 function (handler: unknown key) | 100 % |
| `unit_088AF75C` | 0x088AF75C-0x088AF7E0 | 1 function (handler: key and 0xA4-byte body) | 100 % |
| `unit_088AF7E0` | 0x088AF7E0-0x088AF848 | 1 function (check against the four records at D_09A1FE98) | 100 % |
| `unit_088AF848` | 0x088AF848-0x088AF978 | 1 function (store a record in one of four slots) | 100 % |
| `unit_088AF978` | 0x088AF978-0x088AFA2C | 1 small function | 100 % |
| `unit_088AFA2C` | 0x088AFA2C-0x088AFAD0 | 1 function (body copied into a matching slot) | 100 % |
| `unit_088AFAD0` | 0x088AFAD0-0x088AFB48 | 1 function (slot marked) | 100 % |
| `unit_088AFB48` | 0x088AFB48-0x088AFBC0 | 1 function (slot flag test) | 100 % |
| `unit_088AFBC0` | 0x088AFBC0-0x088AFC28 | 1 function (count of the slots in use) | 100 % |
| `unit_088AFC28` | 0x088AFC28-0x088AFC34 | 1 small function | 100 % |
| `unit_088AFC34` | 0x088AFC34-0x088AFE78 | 1 function (takes the next packet from the receive buffer D_09A20618, filtered by sender address and type); initialised array 0x089B2A24-0x089B2A2A (`.data`) in the unit | 100 % |
| `unit_088AFE78` | 0x088AFE78-0x088AFE90 | 2 small functions | 100 % |
| `unit_088AFE90` | 0x088AFE90-0x088AFFBC | 1 function (message header from the kind tables) | 100 % |
| `unit_088AFFBC` | 0x088AFFBC-0x088AFFD0 | 1 small function | 100 % |
| `unit_088AFFD0` | 0x088AFFD0-0x088B0010 | 2 small functions | 100 % |
| `unit_088B0010` | 0x088B0010-0x088B0044 | 1 function (appends a big-endian 16-bit value) | 100 % |
| `unit_088B0044` | 0x088B0044-0x088B0084 | 1 big-endian append | 100 % |
| `unit_088B0084` | 0x088B0084-0x088B00DC | 1 small function | 100 % |
| `unit_088B00DC` | 0x088B00DC-0x088B012C | 1 small function | 100 % |
| `unit_088B012C` | 0x088B012C-0x088B01BC | 1 function; initialised array 0x089B2A2C-0x089B2A32 | 100 % |
| `unit_088B01BC` | 0x088B01BC-0x088B0240 | 1 function (copies a 6-byte address, all 0xFF when the flag is 0, to D_09A202B8); initialised array 0x089B2A34-0x089B2A3A (`.data`) in the unit | 100 % |
| `unit_088B0240` | 0x088B0240-0x088B0318 | 3 small functions | 100 % |
| `unit_088B0318` | 0x088B0318-0x088B0324 | 1 small function | 100 % |
| `unit_088B0324` | 0x088B0324-0x088B03BC | 2 small functions | 100 % |
| `unit_088B03BC` | 0x088B03BC-0x088B03CC | 1 small function | 100 % |
| `unit_088B03CC` | 0x088B03CC-0x088B040C | 2 small functions | 100 % |
| `unit_088B040C` | 0x088B040C-0x088B047C | 1 function (reads a length-prefixed field) | 100 % |
| `unit_088B047C` | 0x088B047C-0x088B04B4 | 1 small function | 100 % |
| `unit_088B04B4` | 0x088B04B4-0x088B04EC | 1 small function | 100 % |
| `unit_088B04EC` | 0x088B04EC-0x088B0554 | 3 small functions | 100 % |
| `unit_088B0554` | 0x088B0554-0x088B059C | 1 function (wireless address) | 100 % |
| `unit_088B059C` | 0x088B059C-0x088B05B8 | 1 function (peer list length) | 100 % |
| `unit_088B05B8` | 0x088B05B8-0x088B0604 | 1 function (peer addresses written out) | 100 % |
| `unit_088B0604` | 0x088B0604-0x088B06C0 | 1 function (ad hoc peer list) | 100 % |
| `unit_088B06C0` | 0x088B06C0-0x088B0724 | 1 function (handler 1 registration) | 100 % |
| `unit_088B0724` | 0x088B0724-0x088B089C | 1 function (network names and scan) | 100 % |
| `unit_088B089C` | 0x088B089C-0x088B0938 | 1 function (handler 2 registration) | 100 % |
| `unit_088B0938` | 0x088B0938-0x088B099C | 1 function (handler 3 registration) | 100 % |
| `unit_088B099C` | 0x088B099C-0x088B09A4 | 1 small function | 100 % |
| `unit_088B09A4` | 0x088B09A4-0x088B09D0 | 1 small function | 100 % |
| `unit_088B09D0` | 0x088B09D0-0x088B0A58 | 1 function (request 0xC and event) | 100 % |
| `unit_088B0A58` | 0x088B0A58-0x088B0B14 | 1 function (network state reset) | 100 % |
| `unit_088B0B14` | 0x088B0B14-0x088B0C3C | 1 function (session start) | 100 % |
| `unit_088B0C3C` | 0x088B0C3C-0x088B0C68 | 1 function (pair stored in two tables) | 100 % |
| `unit_088B0C68` | 0x088B0C68-0x088B0C8C | 1 small function | 100 % |
| `unit_088B0C8C` | 0x088B0C8C-0x088B0D2C | 1 function (session body replaced) | 100 % |
| `unit_088B0D2C` | 0x088B0D2C-0x088B0D58 | 1 small function | 100 % |
| `unit_088B0D58` | 0x088B0D58-0x088B0DBC | 1 function (handler 4 registration) | 100 % |
| `unit_088B0DBC` | 0x088B0DBC-0x088B0E04 | 1 small function | 100 % |
| `unit_088B0E04` | 0x088B0E04-0x088B0E2C | 1 small function | 100 % |
| `unit_088B0E2C` | 0x088B0E2C-0x088B0EC8 | 1 function (slots in use copied out) | 100 % |
| `unit_088B0EC8` | 0x088B0EC8-0x088B0EFC | 1 function (record copy from D_09A28AD0) | 100 % |
| `unit_088B0EFC` | 0x088B0EFC-0x088B0F30 | 1 function (key copy from D_09A28AD0) | 100 % |
| `unit_088B0F30` | 0x088B0F30-0x088B0FAC | 1 function (phase dispatch of the record at D_09A4401C) | 100 % |
| `unit_088B0FAC` | 0x088B0FAC-0x088B0FF8 | 1 small function | 100 % |
| `unit_088B0FF8` | 0x088B0FF8-0x088B118C | 1 function (C++; copies the 0xC8-byte structure D_09A2887C to the stack member by member) | 100 % |
| `unit_088B118C` | 0x088B118C-0x088B11EC | 1 small function | 100 % |
| `unit_088B11EC` | 0x088B11EC-0x088B11F8 | 1 small function | 100 % |
| `unit_088B11F8` | 0x088B11F8-0x088B1204 | 1 small function | 100 % |
| `unit_088B1204` | 0x088B1204-0x088B12E8 | 1 function (request 5, 20-byte reply) | 100 % |
| `unit_088B12E8` | 0x088B12E8-0x088B1350 | 1 function (copies an accepted record to D_09A28AD0) | 100 % |
| `unit_088B1350` | 0x088B1350-0x088B13B8 | 1 function (same code as func_088B12E8) | 100 % |
| `unit_088B13B8` | 0x088B13B8-0x088B14C0 | 1 function (request handler, record or reply) | 100 % |
| `unit_088B14C0` | 0x088B14C0-0x088B1584 | 1 function (request 7, 20-byte reply) | 100 % |
| `unit_088B1584` | 0x088B1584-0x088B158C | 1 small function | 100 % |
| `unit_088B158C` | 0x088B158C-0x088B1668 | 1 function (request 8, 20-byte reply) | 100 % |
| `unit_088B1668` | 0x088B1668-0x088B1708 | 1 function (copies a key and a block to D_09A29D3C / D_09A29D44) | 100 % |
| `unit_088B1708` | 0x088B1708-0x088B1888 | 1 function (state-checked request, handler 10) | 100 % |
| `unit_088B1888` | 0x088B1888-0x088B1968 | 1 function (state-checked handler 5 registration) | 100 % |
| `unit_088B1968` | 0x088B1968-0x088B19CC | 1 function (handler 6 registration) | 100 % |
| `unit_088B19CC` | 0x088B19CC-0x088B1A04 | 1 small function | 100 % |
| `unit_088B1A04` | 0x088B1A04-0x088B1A18 | 1 small function | 100 % |
| `unit_088B1A18` | 0x088B1A18-0x088B1A94 | 1 function (phase dispatch of the record at D_09A4410C) | 100 % |
| `unit_088B1A94` | 0x088B1A94-0x088B1AE0 | 1 small function | 100 % |
| `unit_088B1AE0` | 0x088B1AE0-0x088B1BC4 | 1 function (builds and queues a result, errors 0x8002 / 0x8003) | 100 % |
| `unit_088B1BC4` | 0x088B1BC4-0x088B1BF8 | 1 small function | 100 % |
| `unit_088B1BF8` | 0x088B1BF8-0x088B1C28 | 1 function (sets D_09A28870 from D_09A28878) | 100 % |
| `unit_088B1C28` | 0x088B1C28-0x088B1C34 | 1 small function | 100 % |
| `unit_088B1C34` | 0x088B1C34-0x088B1CA8 | 1 function (result callback, float-register struct copy) | 100 % |
| `unit_088B1CA8` | 0x088B1CA8-0x088B1DA8 | 1 function (request 0x1C, 20-byte reply) | 100 % |
| `unit_088B1DA8` | 0x088B1DA8-0x088B1DB0 | 1 small function | 100 % |
| `unit_088B1DB0` | 0x088B1DB0-0x088B1F2C | 1 function (message handler, errors 0x8000-0x8031) | 100 % |
| `unit_088B1F2C` | 0x088B1F2C-0x088B2024 | 1 function (request 0x1D, 20-byte reply) | 100 % |
| `unit_088B2024` | 0x088B2024-0x088B2058 | 1 small function | 100 % |
| `unit_088B2058` | 0x088B2058-0x088B20C4 | 1 function (address check, replies with func_088B20C4) | 100 % |
| `unit_088B20C4` | 0x088B20C4-0x088B21D0 | 1 function (request 0x22, 20-byte reply) | 100 % |
| `unit_088B21D0` | 0x088B21D0-0x088B22AC | 1 function (request 0x23, 20-byte reply) | 100 % |
| `unit_088B22AC` | 0x088B22AC-0x088B2300 | 1 function (reads D_09A299A8 from a message) | 100 % |
| `unit_088B2300` | 0x088B2300-0x088B23E8 | 1 function (request 0x1E, 20-byte reply) | 100 % |
| `unit_088B23E8` | 0x088B23E8-0x088B2424 | 1 function (passes the sender address to func_088B3594) | 100 % |
| `unit_088B2424` | 0x088B2424-0x088B24E4 | 1 function (state 2 message check) | 100 % |
| `unit_088B24E4` | 0x088B24E4-0x088B25B4 | 1 function (request 0x1F, 20-byte reply) | 100 % |
| `unit_088B25B4` | 0x088B25B4-0x088B269C | 1 function (request 0x24, 20-byte reply) | 100 % |
| `unit_088B269C` | 0x088B269C-0x088B2704 | 1 function (message check, func_088B7A50(4)) | 100 % |
| `unit_088B2704` | 0x088B2704-0x088B27C8 | 1 function (request 0x25, 20-byte reply) | 100 % |
| `unit_088B27C8` | 0x088B27C8-0x088B2854 | 1 function (C++; stores a checked 8-byte address in D_09A29CD0) | 100 % |
| `unit_088B2854` | 0x088B2854-0x088B29A4 | 1 function (request 0x20 with a list of records) | 100 % |
| `unit_088B29A4` | 0x088B29A4-0x088B2AAC | 1 function (reads the record list into D_09A299AC) | 100 % |
| `unit_088B2AAC` | 0x088B2AAC-0x088B2B28 | 1 function (phase dispatch of the record at D_09A44044) | 100 % |
| `unit_088B2B28` | 0x088B2B28-0x088B2BC0 | 1 function (dispatch to six functions on the byte at +0x22); jump table 0x08932154-0x0893216C in the unit | 100 % |
| `unit_088B2BC0` | 0x088B2BC0-0x088B2C20 | 1 small function | 100 % |
| `unit_088B2C20` | 0x088B2C20-0x088B2D74 | 1 function (copies accepted records to their slots, counts in D_09A299A9) | 100 % |
| `unit_088B2D74` | 0x088B2D74-0x088B2ED4 | 1 function (collects addresses, timer and retries) | 100 % |
| `unit_088B2ED4` | 0x088B2ED4-0x088B2FFC | 1 function (rebuilds the record list at D_09A29684) | 100 % |
| `unit_088B2FFC` | 0x088B2FFC-0x088B30CC | 1 function (sends the record list, func_088B2854) | 100 % |
| `unit_088B30CC` | 0x088B30CC-0x088B3118 | 1 small function | 100 % |
| `unit_088B3118` | 0x088B3118-0x088B3124 | 1 small function | 100 % |
| `unit_088B3124` | 0x088B3124-0x088B3130 | 1 small function | 100 % |
| `unit_088B3130` | 0x088B3130-0x088B31AC | 1 function (phase dispatch of the record D_09A4406C) | 100 % |
| `unit_088B31AC` | 0x088B31AC-0x088B31F8 | 1 small function | 100 % |
| `unit_088B31F8` | 0x088B31F8-0x088B3234 | 1 small function | 100 % |
| `unit_088B3234` | 0x088B3234-0x088B32A0 | 1 small function | 100 % |
| `unit_088B32A0` | 0x088B32A0-0x088B32AC | 1 small function | 100 % |
| `unit_088B32AC` | 0x088B32AC-0x088B32B8 | 1 small function | 100 % |
| `unit_088B32B8` | 0x088B32B8-0x088B3718 | 8 functions (lookups in the 0xC8-byte records at D_09A2851C + 0xE48 / + 0x116C and the 0x64-byte records at + 0xCB8) | 100 % |
| `unit_088B3718` | 0x088B3718-0x088B3744 | 1 small function | 100 % |
| `unit_088B3744` | 0x088B3744-0x088B3778 | 1 small function (8-byte address copy) | 100 % |
| `unit_088B3778` | 0x088B3778-0x088B3A3C | 1 function (rejects with 0x8013 unless the state D_09A2886C is 0, then fills D_09A28B98 / D_09A291BC from its argument and a local copy of the D_09A2887C fields); jump table 0x0893216C-0x08932188 in the unit | 100 % |
| `unit_088B3A3C` | 0x088B3A3C-0x088B3A68 | 1 small function | 100 % |
| `unit_088B3A68` | 0x088B3A68-0x088B3BE4 | 1 function (checks a state, copies a 100-byte and a 22-byte structure, starts a request); jump table 0x08932188-0x089321A4 in the unit | 100 % |
| `unit_088B3BE4` | 0x088B3BE4-0x088B3DE4 | 1 function (ends or restarts a request by state, sibling of func_088B3A68); jump table 0x089321A4-0x089321C0 in the unit | 100 % |
| `unit_088B3DE4` | 0x088B3DE4-0x088B40B8 | 4 functions (status replies through func_088B6A08, copy of the 0xC8-byte records at D_09A2851C + 0x938, phase dispatch of D_09A44094) | 100 % |
| `unit_088B40B8` | 0x088B40B8-0x088B4120 | 1 small function | 100 % |
| `unit_088B4120` | 0x088B4120-0x088B4184 | 1 small function | 100 % |
| `unit_088B4184` | 0x088B4184-0x088B41B4 | 1 small function | 100 % |
| `unit_088B41B4` | 0x088B41B4-0x088B41E0 | 1 small function | 100 % |
| `unit_088B41E0` | 0x088B41E0-0x088B41EC | 1 small function | 100 % |
| `unit_088B41EC` | 0x088B41EC-0x088B41F8 | 1 small function | 100 % |
| `unit_088B41F8` | 0x088B41F8-0x088B4274 | 1 function (phase dispatch of D_09A440BC) | 100 % |
| `unit_088B4274` | 0x088B4274-0x088B42C0 | 1 small function | 100 % |
| `unit_088B42C0` | 0x088B42C0-0x088B4528 | 1 function (copies D_09A28B98 and D_09A291BC to the stack member by member, then calls func_088B4E54) | 100 % |
| `unit_088B4528` | 0x088B4528-0x088B455C | 1 small function | 100 % |
| `unit_088B455C` | 0x088B455C-0x088B45B0 | 1 small function | 100 % |
| `unit_088B45B0` | 0x088B45B0-0x088B45FC | 1 small function | 100 % |
| `unit_088B45FC` | 0x088B45FC-0x088B46EC | 2 functions (result callback for D_09A440BC, phase dispatch of D_09A440E4) | 100 % |
| `unit_088B46EC` | 0x088B46EC-0x088B4738 | 1 small function | 100 % |
| `unit_088B4738` | 0x088B4738-0x088B4824 | 1 function (queues a result with the callback func_088B48DC, as func_088B1AE0) | 100 % |
| `unit_088B4824` | 0x088B4824-0x088B4858 | 1 small function | 100 % |
| `unit_088B4858` | 0x088B4858-0x088B48A4 | 1 small function | 100 % |
| `unit_088B48A4` | 0x088B48A4-0x088B48DC | 1 small function | 100 % |
| `unit_088B48DC` | 0x088B48DC-0x088B4A14 | 2 functions (result callback for D_09A440E4, identifier of the func_088AFE78 buffer) | 100 % |
| `unit_088B4A14` | 0x088B4A14-0x088B4A6C | 1 small function | 100 % |
| `unit_088B4A6C` | 0x088B4A6C-0x088B4C64 | 3 functions (message builders, kinds 0xE and 0x15) | 100 % |
| `unit_088B4C64` | 0x088B4C64-0x088B4CA4 | 1 small function | 100 % |
| `unit_088B4CA4` | 0x088B4CA4-0x088B4D78 | 1 function (message builder, kind 0x16) | 100 % |
| `unit_088B4D78` | 0x088B4D78-0x088B4E54 | 1 function (C++; stores a checked 8-byte address in D_09A29CD0) | 100 % |
| `unit_088B4E54` | 0x088B4E54-0x088B4FA4 | 1 function (message builder, kind 0xF) | 100 % |
| `unit_088B4FA4` | 0x088B4FA4-0x088B4FAC | 1 small function | 100 % |
| `unit_088B4FAC` | 0x088B4FAC-0x088B5380 | 1 function (join request handler) | 100 % |
| `unit_088B5380` | 0x088B5380-0x088B5560 | 2 functions (message builders, kinds 0x10 and 0x11) | 100 % |
| `unit_088B5560` | 0x088B5560-0x088B5568 | 1 small function | 100 % |
| `unit_088B5568` | 0x088B5568-0x088B57A0 | 1 function | 100 % |
| `unit_088B57A0` | 0x088B57A0-0x088B5AC8 | 4 functions (message builders 0x12 / 0x13, record list read into D_09A28E54, error reply) | 100 % |
| `unit_088B5AC8` | 0x088B5AC8-0x088B5C30 | 1 function (message builder 0x14 with the record list) | 100 % |
| `unit_088B5C30` | 0x088B5C30-0x088B5D3C | 1 function (message builder 0x17) | 100 % |
| `unit_088B5D3C` | 0x088B5D3C-0x088B5EDC | 1 function (stores a peer record at D_09A28BFC) | 100 % |
| `unit_088B5EDC` | 0x088B5EDC-0x088B5FC8 | 1 function (message builder 0x18) | 100 % |
| `unit_088B5FC8` | 0x088B5FC8-0x088B608C | 1 function (C++; clears D_09A28BFC and stores an 8-byte address in it) | 100 % |
| `unit_088B608C` | 0x088B608C-0x088B60E8 | 1 small function | 100 % |
| `unit_088B60E8` | 0x088B60E8-0x088B6338 | 3 functions (message builders 0x1A / 0x1B) | 100 % |
| `unit_088B6338` | 0x088B6338-0x088B63A4 | 1 small function | 100 % |
| `unit_088B63A4` | 0x088B63A4-0x088B650C | 2 small functions | 100 % |
| `unit_088B650C` | 0x088B650C-0x088B652C | 1 counter increment | 100 % |
| `unit_088B652C` | 0x088B652C-0x088B6A08 | 9 functions (count, find, add and remove in the 0x64-byte records at D_09A2851C + 0xCB8 and the 0xC8-byte records at + 0xE48) | 100 % |
| `unit_088B6A08` | 0x088B6A08-0x088B6E14 | 6 functions (result callbacks, event handler table, request slots at D_09A2851C + 0x1C60) | 100 % |
| `unit_088B6E14` | 0x088B6E14-0x088B6E8C | 1 function (request slot key lookup) | 100 % |
| `unit_088B6E8C` | 0x088B6E8C-0x088B70E8 | 4 functions (slot timeouts, timer entries at + 0x1BA60, state result) | 100 % |
| `unit_088B70E8` | 0x088B70E8-0x088B72CC | 1 function (peer timeouts) | 100 % |
| `unit_088B72CC` | 0x088B72CC-0x088B7350 | 1 small function | 100 % |
| `unit_088B7350` | 0x088B7350-0x088B7580 | 1 function (peer joined or left) | 100 % |
| `unit_088B7580` | 0x088B7580-0x088B75B8 | 1 small function | 100 % |
| `unit_088B75B8` | 0x088B75B8-0x088B7958 | 5 functions (peer records at D_09A2851C + 0xC6C: polls, timeout reset, insertion) | 100 % |
| `unit_088B7958` | 0x088B7958-0x088B7978 | 1 global reset | 100 % |
| `unit_088B7978` | 0x088B7978-0x088B7A10 | 1 function (peer record removal) | 100 % |
| `unit_088B7A10` | 0x088B7A10-0x088B7A38 | 1 small function | 100 % |
| `unit_088B7A38` | 0x088B7A38-0x088B7A5C | 2 small functions | 100 % |
| `unit_088B7A5C` | 0x088B7A5C-0x088B7F5C | 6 functions (16 address entries of 0xA8 bytes at D_09A2851C + 0x1BC18, status code filter) | 100 % |
| `unit_088B7F5C` | 0x088B7F5C-0x088B826C | 4 functions (angle normalisation and piecewise remap, speed mode) | 100 % |
| `unit_088B826C` | 0x088B826C-0x088B8320 | 1 function (fills a 0x3C-byte record, float argument) | 100 % |
| `unit_088B8320` | 0x088B8320-0x088B8374 | 1 small function | 100 % |
| `unit_088B8374` | 0x088B8374-0x088B8404 | 1 small function | 100 % |
| `unit_088B8404` | 0x088B8404-0x088B8460 | 1 small function | 100 % |
| `unit_088B8460` | 0x088B8460-0x088B8548 | 1 small function | 100 % |
| `unit_088B8548` | 0x088B8548-0x088B85CC | 1 function (GE eDRAM range, semaphore) | 100 % |
| `unit_088B85CC` | 0x088B85CC-0x088B85F8 | 1 small function | 100 % |
| `unit_088B85F8` | 0x088B85F8-0x088B863C | 2 functions on the 128-entry ring (`include/unk_queue.h`), C++ | 100 % |
| `unit_088B863C` | 0x088B863C-0x088B86D4 | 2 small functions | 100 % |
| `unit_088B86D4` | 0x088B86D4-0x088B871C | 1 small function | 100 % |
| `unit_088B871C` | 0x088B871C-0x088B89A8 | 3 functions on the same ring (clear, drop by tag, remove one), C++ | 100 % |
| `unit_088B89A8` | 0x088B89A8-0x088B89B0 | 1 small function | 100 % |
| `unit_088B89B0` | 0x088B89B0-0x088B8A0C | 1 small function | 100 % |
| `unit_088B8A0C` | 0x088B8A0C-0x088B8A58 | 1 small function | 100 % |
| `unit_088B8A58` | 0x088B8A58-0x088B96D8 | 1 function (speed, opt_unroll_loops off: GE display-list builder) | 100 % |
| `unit_088B96D8` | 0x088B96D8-0x088B97A0 | 1 function (switch setting flag bits) | 100 % |
| `unit_088B97A0` | 0x088B97A0-0x088B97BC | 1 small function | 100 % |
| `unit_088B97BC` | 0x088B97BC-0x088B9884 | 1 function (constructor shape), C++ | 100 % |
| `unit_088B9884` | 0x088B9884-0x088B9910 | 1 function (destructor shape) | 100 % |
| `unit_088B9910` | 0x088B9910-0x088B996C | 1 small function | 100 % |
| `unit_088B996C` | 0x088B996C-0x088B9B0C | 1 function (state machine, member-pointer reset), C++ | 100 % |
| `unit_088B9B0C` | 0x088B9B0C-0x088B9B9C | 1 small function | 100 % |
| `unit_088B9B9C` | 0x088B9B9C-0x088B9BF8 | 1 small function | 100 % |
| `unit_088B9BF8` | 0x088B9BF8-0x088B9DA8 | 1 function (same shape as unit_088B996C), C++ | 100 % |
| `unit_088B9DA8` | 0x088B9DA8-0x088B9E34 | 1 small function | 100 % |
| `unit_088B9E34` | 0x088B9E34-0x088B9E90 | 1 small function | 100 % |
| `unit_088B9E90` | 0x088B9E90-0x088BA0BC | 1 function (C++, state machine; owns jtbl_089321C0) | 100 % |
| `unit_088BA0BC` | 0x088BA0BC-0x088BA148 | 1 small function | 100 % |
| `unit_088BA148` | 0x088BA148-0x088BA1A4 | 1 small function | 100 % |
| `unit_088BA1A4` | 0x088BA1A4-0x088BA2A0 | 1 small function | 100 % |
| `unit_088BA2A0` | 0x088BA2A0-0x088BA2E0 | 1 small function | 100 % |
| `unit_088BA2E0` | 0x088BA2E0-0x088BA494 | 1 function (two message strings and a selection frame) | 100 % |
| `unit_088BA494` | 0x088BA494-0x088BA54C | 2 small functions | 100 % |
| `unit_088BA54C` | 0x088BA54C-0x088BA5BC | 1 function (draws a message string) | 100 % |
| `unit_088BA5BC` | 0x088BA5BC-0x088BA664 | 1 small function | 100 % |
| `unit_088BA664` | 0x088BA664-0x088BA704 | 1 function (draws a right-aligned message string) | 100 % |
| `unit_088BA704` | 0x088BA704-0x088BA760 | 1 small function | 100 % |
| `unit_088BA760` | 0x088BA760-0x088BA860 | 1 small function | 100 % |
| `unit_088BA860` | 0x088BA860-0x088BA870 | 1 small function | 100 % |
| `unit_088BA870` | 0x088BA870-0x088BBE58 | 1 function (C++, menu state switch; owns jtbl_089321DC) | 100 % |
| `unit_088BBE58` | 0x088BBE58-0x088BC7F0 | 1 function (C++, menu state switch; owns jtbl_0893222C) | 100 % |
| `unit_088BC7F0` | 0x088BC7F0-0x088BD75C | 1 function (slot menu state switch; speed; owns jtbl_08932258) | 100 % |
| `unit_088BD75C` | 0x088BD75C-0x088BE550 | 1 function (C++, menu state switch; owns jtbl_08932280) | 100 % |
| `unit_088BE550` | 0x088BE550-0x088BEEC0 | 1 function (menu state switch; speed; owns jtbl_089322B8) | 100 % |
| `unit_088BEEC0` | 0x088BEEC0-0x088BF26C | 1 function (menu state switch) | 100 % |
| `unit_088BF26C` | 0x088BF26C-0x088BF858 | 1 function (menu state switch) | 100 % |
| `unit_088BF858` | 0x088BF858-0x088BFA68 | 1 small function | 100 % |
| `unit_088BFA68` | 0x088BFA68-0x088BFBEC | 1 small function | 100 % |
| `unit_088BFBEC` | 0x088BFBEC-0x088BFCF0 | 1 small function | 100 % |
| `unit_088BFCF0` | 0x088BFCF0-0x088BFE54 | 1 function (save data size check, C++ virtual call) | 100 % |
| `unit_088BFE54` | 0x088BFE54-0x088BFEF8 | 1 small function | 100 % |
| `unit_088BFEF8` | 0x088BFEF8-0x088C0198 | 2 functions (message dialog with symbol replacement, utility dialog status) | 100 % |
| `unit_088C0198` | 0x088C0198-0x088C0200 | 1 small function | 100 % |
| `unit_088C0200` | 0x088C0200-0x088C022C | 1 small function | 100 % |
| `unit_088C022C` | 0x088C022C-0x088C0420 | 2 functions (save image digest check, block names) | 100 % |
| `unit_088C0420` | 0x088C0420-0x088C0468 | 1 function (save image word sum) | 100 % |
| `unit_088C0468` | 0x088C0468-0x088C0554 | 1 function (seals and writes the save image) | 100 % |
| `unit_088C0554` | 0x088C0554-0x088C0594 | 1 function (save image identity check) | 100 % |
| `unit_088C0594` | 0x088C0594-0x088C05FC | 1 small function | 100 % |
| `unit_088C05FC` | 0x088C05FC-0x088C0940 | 1 function (speed; const layout table read through pointers; owns the initialised local D_089B4E28); a bar, five gauges and five text lines from the layout table D_089B4E10 | 100 % |
| `unit_088C0940` | 0x088C0940-0x088C0BBC | 1 function (speed: three records 0x6B100 apart, each drawn with a time split by 60 and its box from D_089B2DF0) | 100 % |
| `unit_088C0BBC` | 0x088C0BBC-0x088C0E58 | 1 function (speed: sibling of func_088C0940, records 0x15000 apart behind the pointer at +0x950) | 100 % |
| `unit_088C0E58` | 0x088C0E58-0x088C1178 | 1 function (C++, speed: state machine on the word at +0x998; copies one record per slot into D_089CC438 + 0x30, two virtual calls) | 100 % |
| `unit_088C1178` | 0x088C1178-0x088C12BC | 1 function (selects one of three scene objects) | 100 % |
| `unit_088C12BC` | 0x088C12BC-0x088C1344 | 1 small function | 100 % |
| `unit_088C1344` | 0x088C1344-0x088C13E8 | 1 function (entry value to a scene object, C++ virtual calls) | 100 % |
| `unit_088C13E8` | 0x088C13E8-0x088C1430 | 1 small function | 100 % |
| `unit_088C1430` | 0x088C1430-0x088C14C8 | 1 small function (C++) | 100 % |
| `unit_088C14C8` | 0x088C14C8-0x088C1828 | 2 small functions | 100 % |
| `unit_088C1828` | 0x088C1828-0x088C2168 | 1 function (slot menu state switch; speed; owns jtbl_089322E8) | 100 % |
| `unit_088C2168` | 0x088C2168-0x088C2B54 | 1 function (slot menu state switch; speed; owns jtbl_0893230C) | 100 % |
| `unit_088C2B54` | 0x088C2B54-0x088C2B94 | 1 function (seeds a keystream state) | 100 % |
| `unit_088C2B94` | 0x088C2B94-0x088C2BE0 | 1 function (steps a keystream state) | 100 % |
| `unit_088C2BE0` | 0x088C2BE0-0x088C2CE0 | 1 function (decodes and checks a save block) | 100 % |
| `unit_088C2CE0` | 0x088C2CE0-0x088C2D74 | 1 small function | 100 % |
| `unit_088C2D74` | 0x088C2D74-0x088C2F48 | 1 function (save image substitution cipher, speed mode) | 100 % |
| `unit_088C2F48` | 0x088C2F48-0x088C2F88 | 1 small function | 100 % |
| `unit_088C2F88` | 0x088C2F88-0x088C2FD8 | 1 small function | 100 % |
| `unit_088C2FD8` | 0x088C2FD8-0x088C3054 | 2 small functions | 100 % |
| `unit_088C3054` | 0x088C3054-0x088C30B8 | 1 small function | 100 % |
| `unit_088C30B8` | 0x088C30B8-0x088C3138 | 1 function (starts the save worker thread) | 100 % |
| `unit_088C3138` | 0x088C3138-0x088C3180 | 1 small function | 100 % |
| `unit_088C3180` | 0x088C3180-0x088C31D0 | 1 small function | 100 % |
| `unit_088C31D0` | 0x088C31D0-0x088C3290 | 1 small function | 100 % |
| `unit_088C3290` | 0x088C3290-0x088C32E8 | 1 small function | 100 % |
| `unit_088C32E8` | 0x088C32E8-0x088C3324 | 1 small function (C++) | 100 % |
| `unit_088C3324` | 0x088C3324-0x088C3364 | 1 small function | 100 % |
| `unit_088C3364` | 0x088C3364-0x088C33E0 | 1 small function (C++) | 100 % |
| `unit_088C33E0` | 0x088C33E0-0x088C33E8 | 1 small function | 100 % |
| `unit_088C33E8` | 0x088C33E8-0x088C3460 | 1 function (updates the object list, C++) | 100 % |
| `unit_088C3460` | 0x088C3460-0x088C349C | 1 small function (C++) | 100 % |
| `unit_088C349C` | 0x088C349C-0x088C351C | 1 function (destroys the object list, C++) | 100 % |
| `unit_088C351C` | 0x088C351C-0x088C354C | 1 small function | 100 % |
| `unit_088C354C` | 0x088C354C-0x088C3948 | 4 small functions | 100 % |
| `unit_088C3948` | 0x088C3948-0x088C3A64 | 1 function (allocates and constructs an object) | 100 % |
| `unit_088C3A64` | 0x088C3A64-0x088C3C54 | 2 small functions | 100 % |
| `unit_088C3C54` | 0x088C3C54-0x088C3F18 | 2 small functions | 100 % |
| `unit_088C3F18` | 0x088C3F18-0x088C493C | 10 small functions | 100 % |
| `unit_088C493C` | 0x088C493C-0x088C4ABC | 1 small function | 100 % |
| `unit_088C4ABC` | 0x088C4ABC-0x088C6234 | 23 small functions | 100 % |
| `unit_088C6234` | 0x088C6234-0x088C635C | 1 function (float argument) | 100 % |
| `unit_088C635C` | 0x088C635C-0x088C671C | 4 small functions | 100 % |
| `unit_088C671C` | 0x088C671C-0x088C684C | 1 small function | 100 % |
| `unit_088C684C` | 0x088C684C-0x088C6A3C | 2 small functions | 100 % |
| `unit_088C6A3C` | 0x088C6A3C-0x088C6AC8 | 2 small functions (C++) | 100 % |
| `unit_088C6AC8` | 0x088C6AC8-0x088C6AD4 | 1 small function | 100 % |
| `unit_088C6AD4` | 0x088C6AD4-0x088C6ADC | 1 small function | 100 % |
| `unit_088C6ADC` | 0x088C6ADC-0x088C6D2C | 5 functions (C++; vtable tail call, 0x100-byte flags at 0xA2E8) | 100 % |
| `unit_088C6D2C` | 0x088C6D2C-0x088C6DF8 | 1 small function (C++) | 100 % |
| `unit_088C6DF8` | 0x088C6DF8-0x088C7064 | 1 function (sets up the object of unit_088C6ADC from resource parts 0-5, DMA copies) | 100 % |
| `unit_088C7064` | 0x088C7064-0x088C70D8 | 1 small function | 100 % |
| `unit_088C70D8` | 0x088C70D8-0x088C7130 | 1 function (reserves a 16-byte aligned block from a buffer) | 100 % |
| `unit_088C7130` | 0x088C7130-0x088C7184 | 1 small function | 100 % |
| `unit_088C7184` | 0x088C7184-0x088C7424 | 5 functions (C++; list unlink, key lookup, vtable tail calls, area containing a point) | 100 % |
| `unit_088C7424` | 0x088C7424-0x088C75D4 | 1 function (speed; VFPU square root, nearest area record of a point) | 100 % |
| `unit_088C75D4` | 0x088C75D4-0x088C7764 | 1 function (speed; VFPU vector normalise, minimum of four distances) | 100 % |
| `unit_088C7764` | 0x088C7764-0x088C7774 | 1 small function | 100 % |
| `unit_088C7774` | 0x088C7774-0x088C77D8 | 1 small function | 100 % |
| `unit_088C77D8` | 0x088C77D8-0x088C7814 | 1 small function | 100 % |
| `unit_088C7814` | 0x088C7814-0x088C7914 | 2 small functions | 100 % |
| `unit_088C7914` | 0x088C7914-0x088C7CDC | 1 function (C++, vtable method of D_089BACDC; speed, opt_loop_invariants off) | 100 % |
| `unit_088C7CDC` | 0x088C7CDC-0x088C8114 | 1 function (C++, vtable method of D_089BACDC; speed, opt_loop_invariants off; owns jtbl_08932330) | 100 % |
| `unit_088C8114` | 0x088C8114-0x088C8360 | 1 function (vtable method of D_089BACDC; speed; VFPU rotation matrix from a clock phase) | 100 % |
| `unit_088C8360` | 0x088C8360-0x088C83F0 | 1 function (vtable method of D_089BACDC; VFPU identity matrix with a translation) | 100 % |
| `unit_088C83F0` | 0x088C83F0-0x088C859C | 1 function (vtable method of D_089BACDC; VFPU translation and one axis rotation) | 100 % |
| `unit_088C859C` | 0x088C859C-0x088C8760 | 1 function (vtable method of D_089BACDC; VFPU scale, translation and one axis rotation) | 100 % |
| `unit_088C8760` | 0x088C8760-0x088C88FC | 1 function (vtable method of D_089BACDC: texture offset GE commands) | 100 % |
| `unit_088C88FC` | 0x088C88FC-0x088C8AE0 | 1 function (vtable method of D_089BACDC; speed; VFPU sine texture offset GE commands) | 100 % |
| `unit_088C8AE0` | 0x088C8AE0-0x088C8E5C | 1 function (vtable method of D_089BACDC; speed; texture offsets and VFPU rotation) | 100 % |
| `unit_088C8E5C` | 0x088C8E5C-0x088C9060 | 1 function (vtable method of D_089BACDC; texture offsets and VFPU translation matrix) | 100 % |
| `unit_088C9060` | 0x088C9060-0x088C9380 | 1 function (vtable method of D_089BACDC; texture offsets and VFPU rotation matrix) | 100 % |
| `unit_088C9380` | 0x088C9380-0x088C95B0 | 1 function (vtable method of D_089BACDC: texture offset GE commands) | 100 % |
| `unit_088C95B0` | 0x088C95B0-0x088C96F8 | 1 function (vtable method of D_089BACDC; box test, VFPU translation matrix) | 100 % |
| `unit_088C96F8` | 0x088C96F8-0x088C9834 | 1 function (vtable method of D_089BACDC; speed; VFPU sine offset translation) | 100 % |
| `unit_088C9834` | 0x088C9834-0x088C9988 | 1 function (vtable method of D_089BACDC; speed; VFPU sine scale matrix) | 100 % |
| `unit_088C9988` | 0x088C9988-0x088C9B00 | 1 function (vtable method of D_089BACDC; speed; VFPU distance test, translation matrix) | 100 % |
| `unit_088C9B00` | 0x088C9B00-0x088C9D9C | 1 function (vtable method of D_089BACDC; speed; texture offsets, VFPU Y rotation) | 100 % |
| `unit_088C9D9C` | 0x088C9D9C-0x088CA100 | 1 function (vtable method of D_089BACDC; speed; VFPU sine angle, axis rotation) | 100 % |
| `unit_088CA100` | 0x088CA100-0x088CA2D8 | 1 function (vtable method of D_089BACDC: blink state) | 100 % |
| `unit_088CA2D8` | 0x088CA2D8-0x088CA2E0 | 1 small function | 100 % |
| `unit_088CA2E0` | 0x088CA2E0-0x088CA39C | 1 small function | 100 % |
| `unit_088CA39C` | 0x088CA39C-0x088CA508 | 1 function (C++; registers the 0x20-byte records of a list) | 100 % |
| `unit_088CA508` | 0x088CA508-0x088CA558 | 2 small functions (C++) | 100 % |
| `unit_088CA558` | 0x088CA558-0x088CA908 | 1 function (C++; finds an entry of kind 0x17, registers the list records) | 100 % |
| `unit_088CA908` | 0x088CA908-0x088CA944 | 1 small function (C++) | 100 % |
| `unit_088CA944` | 0x088CA944-0x088CAA00 | 1 small function (C++) | 100 % |
| `unit_088CAA00` | 0x088CAA00-0x088CAB2C | 1 function (C++; identity matrix with VFPU `asm`, optional parts, GE commands) | 100 % |
| `unit_088CAB2C` | 0x088CAB2C-0x088CAB34 | 1 small function | 100 % |
| `unit_088CAB34` | 0x088CAB34-0x088CAB64 | 1 small function (C++) | 100 % |
| `unit_088CAB64` | 0x088CAB64-0x088CAB98 | 1 small function (C++) | 100 % |
| `unit_088CAB98` | 0x088CAB98-0x088CACCC | 1 function (fog GE commands 0xCF / 0xCD / 0xCE to the display list) | 100 % |
| `unit_088CACCC` | 0x088CACCC-0x088CACD4 | 1 small function | 100 % |
| `unit_088CACD4` | 0x088CACD4-0x088CAF4C | 2 functions (C++; GE commands around a draw, kind switch) | 100 % |
| `unit_088CAF4C` | 0x088CAF4C-0x088CAF54 | 1 small function | 100 % |
| `unit_088CAF54` | 0x088CAF54-0x088CB004 | 1 function (C++, vtable method of D_089BACDC; virtual call, pointer-to-member constant at 0x089B5374 copied) | 100 % |
| `unit_088CB004` | 0x088CB004-0x088CB32C | 1 function (C++, vtable method of D_089BACDC; virtual calls, VFPU vectors, list walk) | 100 % |
| `unit_088CB32C` | 0x088CB32C-0x088CB364 | 1 small function | 100 % |
| `unit_088CB364` | 0x088CB364-0x088CB46C | 1 function (C++; state from a flag and clock values) | 100 % |
| `unit_088CB46C` | 0x088CB46C-0x088CB474 | 1 small function | 100 % |
| `unit_088CB474` | 0x088CB474-0x088CBBAC | 1 function (vtable method of D_089BACDC; speed; VFPU atan2, four colour lerps, GE vertex packet) | 100 % |
| `unit_088CBBAC` | 0x088CBBAC-0x088CBD20 | 1 function (interpolates two colours byte by byte) | 100 % |
| `unit_088CBD20` | 0x088CBD20-0x088CC0E4 | 1 function (speed; VFPU sine alpha, GE commands) | 100 % |
| `unit_088CC0E4` | 0x088CC0E4-0x088CC128 | 1 small function | 100 % |
| `unit_088CC128` | 0x088CC128-0x088CC190 | 1 function (copies three words from a stream) | 100 % |
| `unit_088CC190` | 0x088CC190-0x088CC478 | 2 small functions | 100 % |
| `unit_088CC478` | 0x088CC478-0x088CC4D8 | 2 small functions (C++) | 100 % |
| `unit_088CC4D8` | 0x088CC4D8-0x088CC508 | six functions returning 0 | 100 % |
| `unit_088CC508` | 0x088CC508-0x088CC558 | 2 small functions (C++) | 100 % |
| `unit_088CC558` | 0x088CC558-0x088CC568 | 2 small functions | 100 % |
| `unit_088CC568` | 0x088CC568-0x088CC604 | 1 function (constructor shape), C++ | 100 % |
| `unit_088CC604` | 0x088CC604-0x088CC828 | 2 functions (destructor shape, state machine), C++ | 100 % |
| `unit_088CC828` | 0x088CC828-0x088CD804 | 7 functions (C++; queue of four 0x20-byte entries at +4 pointing at 0x44-byte records of the table at 0x089B5648: fill by id, step of the current entry) | 100 % |
| `unit_088CD804` | 0x088CD804-0x088CD964 | 1 function (handles an entry by the kind byte at +6 of its record); jump table 0x08932380-0x089323B0 in the unit | 100 % |
| `unit_088CD964` | 0x088CD964-0x088CDA74 | 1 function (C++; finds the object of a request among the 20 at D_09C121B0 + 0x1220) | 100 % |
| `unit_088CDA74` | 0x088CDA74-0x088CDBF4 | 1 function (C++; bit mask test of the four 0x8C-byte entries) | 100 % |
| `unit_088CDBF4` | 0x088CDBF4-0x088CDCB0 | 2 functions (C++; slot scan, 16-bit value of the current slot) | 100 % |
| `unit_088CDCB0` | 0x088CDCB0-0x088CDCC8 | 1 small function | 100 % |
| `unit_088CDCC8` | 0x088CDCC8-0x088CDCF4 | 1 small function (id of the current entry's record) | 100 % |
| `unit_088CDCF4` | 0x088CDCF4-0x088CDD24 | 1 small function | 100 % |
| `unit_088CDD24` | 0x088CDD24-0x088CE05C | 5 functions (C++; helpers of the entry queue, timed actions of a record: 12-byte items at +0x28 ended by -1) | 100 % |
| `unit_088CE05C` | 0x088CE05C-0x088CE1AC | 1 small function | 100 % |
| `unit_088CE1AC` | 0x088CE1AC-0x088CE298 | 2 small functions | 100 % |
| `unit_088CE298` | 0x088CE298-0x088CE754 | 3 functions (C++, speed; set-up of an object from the 0x8C-byte record of its slot, reset of its animation state with a VFPU quad copy, 16 x 3 update loop) | 100 % |
| `unit_088CE754` | 0x088CE754-0x088CE75C | 1 small function | 100 % |
| `unit_088CE75C` | 0x088CE75C-0x088CF1B0 | 5 functions (C++, speed; material visibility and colours of the six model parts, draw function with GE commands, VFPU identity matrix); jump table 0x089323B0-0x089323C8 in the unit | 100 % |
| `unit_088CF1B0` | 0x088CF1B0-0x088CF210 | 2 small functions | 100 % |
| `unit_088CF210` | 0x088CF210-0x088CF2C8 | 1 function (speed; calls func_088CF2C8, then func_088D08D4 per entry) | 100 % |
| `unit_088CF2C8` | 0x088CF2C8-0x088D08D4 | 1 function (C++, speed, `#pragma inline_depth(2)`; bone animation records of a model, `switch` on 20 record kinds: rotations, scales, translations, key frames; VFPU `asm` blocks) | 100 % |
| `unit_088D08D4` | 0x088D08D4-0x088D1398 | 1 function (C++, speed; material animation records of one model part, `switch` on 8 record kinds, VFPU sine) | 100 % |
| `unit_088D1398` | 0x088D1398-0x088D168C | 2 functions (C++, speed; key-frame tables interpolated at the current animation frame, VFPU vector) | 100 % |
| `unit_088D168C` | 0x088D168C-0x088D18F0 | 1 function (C++, speed, opt_common_subs off; places an effect by animation id) | 100 % |
| `unit_088D18F0` | 0x088D18F0-0x088D1DD0 | 4 functions (C++, speed; effect drawn from a matrix, effect id by animation frame, level from the value at +0x672, state by action) | 100 % |
| `unit_088D1DD0` | 0x088D1DD0-0x088D1E40 | 1 small function (C++) | 100 % |
| `unit_088D1E40` | 0x088D1E40-0x088D2674 | 1 function (speed; timed events of an animation by the id at +0x684, 25-case `switch` compiled as a chain) | 100 % |
| `unit_088D2674` | 0x088D2674-0x088D27BC | 1 function (maps a 16-bit kind 0-8 to an argument of func_09C6EF18); jump table 0x089323C8-0x089323EC in the unit | 100 % |
| `unit_088D27BC` | 0x088D27BC-0x088D27CC | 1 small function | 100 % |
| `unit_088D27CC` | 0x088D27CC-0x088D27F4 | 1 small function | 100 % |
| `unit_088D27F4` | 0x088D27F4-0x088D286C | 2 small functions | 100 % |
| `unit_088D286C` | 0x088D286C-0x088D2894 | 1 small function | 100 % |
| `unit_088D2894` | 0x088D2894-0x088D2BEC | 3 functions (C++, speed; VFPU rotations of five bone matrices from 16-bit angles, bone position to world space) | 100 % |
| `unit_088D2BEC` | 0x088D2BEC-0x088D2C14 | 1 small function | 100 % |
| `unit_088D2C14` | 0x088D2C14-0x088D2E04 | 1 function (C++, speed; clears four slots with VFPU vectors, fills a list of up to four records from a table searched by id) | 100 % |
| `unit_088D2E04` | 0x088D2E04-0x088D2E18 | 1 small function | 100 % |
| `unit_088D2E18` | 0x088D2E18-0x088D3A84 | 1 function (C++, speed, VFPU `asm` blocks with an inline arc tangent: moves the bone chains listed by func_088D2C14) | 100 % |
| `unit_088D3A84` | 0x088D3A84-0x088D3ADC | 1 small function | 100 % |
| `unit_088D3ADC` | 0x088D3ADC-0x088D3F68 | 3 functions (C++, speed, VFPU `asm` blocks: push-out vector along an axis, two recursive walks of a bone tree rebuilding the matrix at +0x50) | 100 % |
| `unit_088D3F68` | 0x088D3F68-0x088D5B54 | 1 function (C++, speed, VFPU `asm` blocks: scale, rotation and position of the first four bones by kind, then the material alpha and the draw of each group); jump table 0x089323EC-0x08932418 in the unit | 100 % |
| `unit_088D5B54` | 0x088D5B54-0x088D5BD4 | 1 function (`switch` with 11 cases); jump table 0x08932418-0x08932444 in the unit | 100 % |
| `unit_088D5BD4` | 0x088D5BD4-0x088D5C2C | 1 small function (three `s16` fields indexed by the last argument, one flag bit cleared) | 100 % |
| `unit_088D5C2C` | 0x088D5C2C-0x088D5C34 | 1 small function | 100 % |
| `unit_088D5C34` | 0x088D5C34-0x088D5C74 | 1 small function | 100 % |
| `unit_088D5C74` | 0x088D5C74-0x088D5C7C | 1 small function | 100 % |
| `unit_088D5C7C` | 0x088D5C7C-0x088D6108 | 4 functions (C++, speed, virtual calls: rates and start of the two entries at +0x324, clamped byte at +0x67E, two id setters looping over the slots) | 100 % |
| `unit_088D6108` | 0x088D6108-0x088D61CC | 1 function (record lookup like func_08865254, in the table of D_09A4F0C4 for ids below 1000); optimized for speed | 100 % |
| `unit_088D61CC` | 0x088D61CC-0x088D6388 | 1 function (C++: three words and two 16-bit values of D_08A62C68 copied to +0x480, masked or cleared by flags) | 100 % |
| `unit_088D6388` | 0x088D6388-0x088D6488 | 1 function (value from one of three tables of 16-bit rows); jump table 0x08932444-0x0893245C in the unit | 100 % |
| `unit_088D6488` | 0x088D6488-0x088D64E0 | 1 small function | 100 % |
| `unit_088D64E0` | 0x088D64E0-0x088D66F4 | 2 functions (C++: move of the position at +0x200 towards +0x650 in steps, VFPU distance; clamped add to the 16-bit value at +0x2E4) | 100 % |
| `unit_088D66F4` | 0x088D66F4-0x088D6924 | 1 function, C++; copies the global record's items to the object | 100 % |
| `unit_088D6924` | 0x088D6924-0x088D69F0 | 1 function (C++: 24 pairs of the global object copied to func_08856884's pairs and to +0x568) | 100 % |
| `unit_088D69F0` | 0x088D69F0-0x088D6A1C | 1 small function | 100 % |
| `unit_088D6A1C` | 0x088D6A1C-0x088D6AC8 | 2 functions (a byte looked up in the six bytes at +0x676, and in five bytes of a global record) | 100 % |
| `unit_088D6AC8` | 0x088D6AC8-0x088D6B00 | 1 small function | 100 % |
| `unit_088D6B00` | 0x088D6B00-0x088D71F0 | 3 functions (C++, speed: heading at +0x1F4 turned towards +0x320 by a state-dependent step; nearest object within 1500 units and the 16-bit value at +0x68C turned towards it, VFPU distance / normalize / arc tangent; step of the move started by func_088D64E0, VFPU add) | 100 % |
| `unit_088D71F0` | 0x088D71F0-0x088D722C | 1 small function | 100 % |
| `unit_088D722C` | 0x088D722C-0x088D72A4 | 1 function (C++: tells whether one of the 24 pairs of func_08856884 is free) | 100 % |
| `unit_088D72A4` | 0x088D72A4-0x088D773C | 1 function, C++; adds to the count of a pair and reports the outcome | 100 % |
| `unit_088D773C` | 0x088D773C-0x088D777C | 1 small function | 100 % |
| `unit_088D777C` | 0x088D777C-0x088D7AD8 | 2 functions (C++: removal from the object's own pairs at +0x568; transfer to the four pairs at +0x542) | 100 % |
| `unit_088D7AD8` | 0x088D7AD8-0x088D7D6C | 1 function (C++, speed); steps a pair index to the next usable pair | 100 % |
| `unit_088D7D6C` | 0x088D7D6C-0x088D8000 | 3 functions (C++: bit masks built from func_088D6A1C tests) | 100 % |
| `unit_088D8000` | 0x088D8000-0x088D81E4 | 1 function (C++: refreshes level, count and capacity of the selected pair) | 100 % |
| `unit_088D81E4` | 0x088D81E4-0x088D81F0 | 1 small function | 100 % |
| `unit_088D81F0` | 0x088D81F0-0x088D81FC | 1 small function | 100 % |
| `unit_088D81FC` | 0x088D81FC-0x088D852C | 2 functions (C++: next usable pair forwards / backwards; emptying of a pair and its selection) | 100 % |
| `unit_088D852C` | 0x088D852C-0x088D88F0 | 2 functions (C++, VFPU: offset rotated about Y by a 16-bit angle; height test in front of the object, per-object offset added to a position) | 100 % |
| `unit_088D88F0` | 0x088D88F0-0x088D8900 | 2 small functions | 100 % |
| `unit_088D8900` | 0x088D8900-0x088D897C | 2 small functions | 100 % |
| `unit_088D897C` | 0x088D897C-0x088D8DA4 | 1 function (speed: the six entries at +0x676 / +0x634 / +0x63A rebuilt from the 7-byte records of D_089B7B60, ranked and sorted) | 100 % |
| `unit_088D8DA4` | 0x088D8DA4-0x088D8DF4 | 1 small function | 100 % |
| `unit_088D8DF4` | 0x088D8DF4-0x088D92F8 | 2 functions (C++, speed: sum of func_0885CF9C over the five items; the 16-bit value at +0x420 from func_0885D300, pair, item and state bonuses, stored / 100 at +0x380) | 100 % |
| `unit_088D92F8` | 0x088D92F8-0x088D9EB8 | 3 functions (C++, speed: the sibling value at +0x422, half of it at +0x384; the five floats at +0x39C from func_0885D300 and their state bonuses) | 100 % |
| `unit_088D9EB8` | 0x088D9EB8-0x088DA008 | 2 functions (speed: a value added to the float chosen by a key; the five signed bytes at +0x6993D of the global object added to the floats) | 100 % |
| `unit_088DA008` | 0x088DA008-0x088DA150 | 1 small function | 100 % |
| `unit_088DA150` | 0x088DA150-0x088DA168 | 1 small function | 100 % |
| `unit_088DA168` | 0x088DA168-0x088DA2C4 | 2 functions (C++, speed: pair 0x2B held by the own object; no pair of kind 2 in the mask of func_088D7D6C) | 100 % |
| `unit_088DA2C4` | 0x088DA2C4-0x088DA324 | 1 small function | 100 % |
| `unit_088DA324` | 0x088DA324-0x088DA940 | 3 functions (C++, speed: state test; one value of the first item by selector, with state bonuses; factors of that value); jump tables 0x0893245C-0x0893249C in the unit | 100 % |
| `unit_088DA940` | 0x088DA940-0x088DA974 | 1 small function | 100 % |
| `unit_088DA974` | 0x088DA974-0x088DAA54 | 1 small function | 100 % |
| `unit_088DAA54` | 0x088DAA54-0x088DAA98 | 1 small function (C++) | 100 % |
| `unit_088DAA98` | 0x088DAA98-0x088DAAA0 | 1 small function | 100 % |
| `unit_088DAAA0` | 0x088DAAA0-0x088DACA4 | 3 functions (speed: 16-bit value at +0x60C from the first item's record and states; count of leading entries below a value in a row of seven; state test) | 100 % |
| `unit_088DACA4` | 0x088DACA4-0x088DACF8 | 1 small function | 100 % |
| `unit_088DACF8` | 0x088DACF8-0x088DAD58 | 1 small function | 100 % |
| `unit_088DAD58` | 0x088DAD58-0x088DADD8 | 1 function; picks the 0x14-byte entry of the table at 0x089B07A0 for a key | 100 % |
| `unit_088DADD8` | 0x088DADD8-0x088DAE98 | 1 function (speed: the 16-bit value at +0x420, times 1.05 in one state) | 100 % |
| `unit_088DAE98` | 0x088DAE98-0x088DAEB0 | 2 small functions | 100 % |
| `unit_088DAEB0` | 0x088DAEB0-0x088DAF18 | 1 function (C++); optimized for speed | 100 % |
| `unit_088DAF18` | 0x088DAF18-0x088DAFC8 | 1 small function | 100 % |
| `unit_088DAFC8` | 0x088DAFC8-0x088DB068 | 1 small function | 100 % |
| `unit_088DB068` | 0x088DB068-0x088DB0A0 | 1 small function (C++) | 100 % |
| `unit_088DB0A0` | 0x088DB0A0-0x088DB0B0 | 1 small function | 100 % |
| `unit_088DB0B0` | 0x088DB0B0-0x088DB15C | 1 function (C++: index and a global 16-bit value given to the six objects of func_088DCEBC, then their virtual function at 0x40) | 100 % |
| `unit_088DB15C` | 0x088DB15C-0x088DB1C0 | 1 small function (C++) | 100 % |
| `unit_088DB1C0` | 0x088DB1C0-0x088DB250 | 1 small function | 100 % |
| `unit_088DB250` | 0x088DB250-0x088DB488 | 4 functions (C++, speed: passes over the six object pointers at +0xC by flag; func_088D61CC on the object of the global index) | 100 % |
| `unit_088DB488` | 0x088DB488-0x088DB49C | 1 small function | 100 % |
| `unit_088DB49C` | 0x088DB49C-0x088DB4C8 | 1 small function | 100 % |
| `unit_088DB4C8` | 0x088DB4C8-0x088DB4D4 | 1 small function | 100 % |
| `unit_088DB4D4` | 0x088DB4D4-0x088DB534 | 1 small function | 100 % |
| `unit_088DB534` | 0x088DB534-0x088DB5C0 | 1 small function | 100 % |
| `unit_088DB5C0` | 0x088DB5C0-0x088DB5D8 | 2 small functions | 100 % |
| `unit_088DB5D8` | 0x088DB5D8-0x088DB608 | 1 small function | 100 % |
| `unit_088DB608` | 0x088DB608-0x088DB990 | 1 function, C++; creates the object of a slot and appends it to list 2 of D_08A62C5C | 100 % |
| `unit_088DB990` | 0x088DB990-0x088DBB5C | 2 functions (C++: func_088DB608 for the six used slots; removal of a slot's object from its list, destruction and free) | 100 % |
| `unit_088DBB5C` | 0x088DBB5C-0x088DBBBC | 1 small function | 100 % |
| `unit_088DBBBC` | 0x088DBBBC-0x088DBD98 | 1 function (per-slot step 0-7 sending values of a 0x8C-byte record); jump table 0x0893249C-0x089324BC in the unit | 100 % |
| `unit_088DBD98` | 0x088DBD98-0x088DBE28 | 1 small function | 100 % |
| `unit_088DBE28` | 0x088DBE28-0x088DBE70 | 1 small function | 100 % |
| `unit_088DBE70` | 0x088DBE70-0x088DBE80 | 1 small function | 100 % |
| `unit_088DBE80` | 0x088DBE80-0x088DBEE0 | 1 small function | 100 % |
| `unit_088DBEE0` | 0x088DBEE0-0x088DC1C8 | 3 functions (C++: two drivers stepping a per-slot sequence over four slots; the two-step sequence sending pairs of 16-bit values to func_08880A70) | 100 % |
| `unit_088DC1C8` | 0x088DC1C8-0x088DC1F0 | 2 small functions | 100 % |
| `unit_088DC1F0` | 0x088DC1F0-0x088DC40C | 1 function (C++, speed); sets up an object from the four parts of a resource | 100 % |
| `unit_088DC40C` | 0x088DC40C-0x088DC6E8 | 2 functions (C++, speed: tree of 0x250-byte nodes built from resource data; identity matrix, VFPU) | 100 % |
| `unit_088DC6E8` | 0x088DC6E8-0x088DC720 | 6 accessors | 100 % |
| `unit_088DC720` | 0x088DC720-0x088DC748 | 1 small function | 100 % |
| `unit_088DC748` | 0x088DC748-0x088DC774 | 2 small functions | 100 % |
| `unit_088DC774` | 0x088DC774-0x088DC8DC | 1 function (C++, virtual call) | 100 % |
| `unit_088DC8DC` | 0x088DC8DC-0x088DCD94 | 3 functions (C++, speed: removal of the object of slot 1; a two-step sequence sending pairs of 16-bit values; colour blended from two entries of the table at 0x089B657C) | 100 % |
| `unit_088DCD94` | 0x088DCD94-0x088DCDEC | 1 small function | 100 % |
| `unit_088DCDEC` | 0x088DCDEC-0x088DCEEC | 2 functions (C++: object of a slot, 0 outside 0-5; reset of the six objects and of the one of the global index) | 100 % |
| `unit_088DCEEC` | 0x088DCEEC-0x088DCF3C | 1 small function | 100 % |
| `unit_088DCF3C` | 0x088DCF3C-0x088DCF70 | 1 small function | 100 % |
| `unit_088DCF70` | 0x088DCF70-0x088DCFCC | 1 small function | 100 % |
| `unit_088DCFCC` | 0x088DCFCC-0x088DD264 | 1 function (C++, speed: object initialised from the 0x8C-byte record of its index, six 12-byte items copied) | 100 % |
| `unit_088DD264` | 0x088DD264-0x088DD26C | 1 small function | 100 % |
| `unit_088DD26C` | 0x088DD26C-0x088DD3A8 | 1 function (C++: draw with five GE commands and two virtual calls) | 100 % |
| `unit_088DD3A8` | 0x088DD3A8-0x088DD3E4 | 1 small function (C++) | 100 % |
| `unit_088DD3E4` | 0x088DD3E4-0x088DD3EC | 1 small function | 100 % |
| `gcc3/unit_088DD3EC` | 0x088DD3EC-0x088DD7C4 | 6 functions, Sony GCC 3.3.3 at -O3 without inlining (or -O2 with -frename-registers): UTF-8 / UTF-16 decoding and encoding and the two string conversions built on them | 100 % |
| `unit_088DD7C4` | 0x088DD7C4-0x088DD7D8 | 1 small function | 100 % |
| `unit_088DD7D8` | 0x088DD7D8-0x088DD7E8 | 1 small function | 100 % |
| `unit_088DD7E8` | 0x088DD7E8-0x088DD838 | 1 small function | 100 % |
| `unit_088DD838` | 0x088DD838-0x088DD868 | 1 small function | 100 % |
| `unit_088DD868` | 0x088DD868-0x088DD8A8 | 1 small function | 100 % |
| `unit_088DD8A8` | 0x088DD8A8-0x088DDE20 | 6 functions (C++, speed: table of 43 loaded resources with a bump area: reset, release, per-frame update, request, copy of an entry, copy out) | 100 % |
| `unit_088DDE20` | 0x088DDE20-0x088DDF10 | 1 function; copies a loaded resource into the first free entry | 100 % |
| `unit_088DDF10` | 0x088DDF10-0x088DDF50 | 1 small function (C++) | 100 % |
| `unit_088DDF50` | 0x088DDF50-0x088DDF94 | 1 small function | 100 % |
| `unit_088DDF94` | 0x088DDF94-0x088DDFE8 | 1 function; address of a loaded resource by id | 100 % |
| `unit_088DDFE8` | 0x088DDFE8-0x088DE014 | 1 small function | 100 % |
| `unit_088DE014` | 0x088DE014-0x088DE060 | 1 function (C++, speed: index of a loaded resource by id) | 100 % |
| `unit_088DE060` | 0x088DE060-0x088DE0B8 | 1 function | 100 % |
| `unit_088DE0B8` | 0x088DE0B8-0x088DE3D4 | 3 functions (C++, speed: resource requests into the first free entry) | 100 % |
| `unit_088DE3D4` | 0x088DE3D4-0x088DE458 | 1 function | 100 % |
| `unit_088DE458` | 0x088DE458-0x088DE4BC | 1 small function (C++, speed) | 100 % |
| `unit_088DE4BC` | 0x088DE4BC-0x088DE520 | 1 small function | 100 % |
| `unit_088DE520` | 0x088DE520-0x088DE6A0 | 2 functions (C++, speed: volatile memory of the resource table given back, directly and from an event callback) | 100 % |
| `unit_088DE6A0` | 0x088DE6A0-0x088DE6EC | 1 small function | 100 % |
| `unit_088DE6EC` | 0x088DE6EC-0x088DE7C8 | 1 function; requests five resources | 100 % |
| `unit_088DE7C8` | 0x088DE7C8-0x088DE804 | 1 small function (C++) | 100 % |
| `jpeg-6b/jcomapi` | 0x088DE804-0x088DE8EC | 4 functions: `jcomapi.c` of the IJG JPEG library 6b, unmodified source (`notes/PROVENANCE.md`); `-O4,p` | 100 % |
| `jpeg-6b/jdapimin` | 0x088DE8EC-0x088DEF50 | 6 functions: `jdapimin.c` of the library, unmodified; 3 functions not in the image removed from the object (`decomp.toml`, `[compiler.drop_functions]`); jump table 0x089324BC-0x089324E8 in the unit | 100 % |
| `jpeg-6b/jdapistd` | 0x088DEF50-0x088DF2C4 | 3 functions: `jdapistd.c` of the library, unmodified; 3 functions not in the image removed from the object | 100 % |
| `jpeg-6b/jdcoefct` | 0x088DF2C4-0x088E0640 | 10 functions: `jdcoefct.c` of the library, unmodified (`MAX_COMPONENTS` 4 in `jmorecfg.h`) | 100 % |
| `jpeg-6b/jdcolor` | 0x088E0640-0x088E13C0 | 8 functions: `jdcolor.c` of the library, unmodified | 100 % |
| `jpeg-6b/jdhuff` | 0x088E1B20-0x088E2A9C | 7 functions: `jdhuff.c`; `extend_test`, `extend_offset` 0x089325A8-0x08932628 in the unit of the library, unmodified | 100 % |
| `jpeg-6b/jdinput` | 0x088E2A9C-0x088E32C8 | 8 functions: `jdinput.c` of the library, unmodified | 100 % |
| `jpeg-6b/jdmainct` | 0x088E32C8-0x088E3FBC | 9 functions: `jdmainct.c` of the library, unmodified | 100 % |
| `jpeg-6b/jdmarker` | 0x088E3FBC-0x088E63EC | 17 functions: `jdmarker.c`; 3 functions not in the image removed from the object of the library, unmodified | 100 % |
| `jpeg-6b/jdmaster` | 0x088E63EC-0x088E6E4C | 7 functions: `jdmaster.c`; 1 function not in the image removed from the object of the library, unmodified | 100 % |
| `jpeg-6b/jdmerge` | 0x088E6E4C-0x088E7A74 | 7 functions: `jdmerge.c` of the library, unmodified | 100 % |
| `jpeg-6b/jdphuff` | 0x088E7A74-0x088E8B54 | 7 functions: `jdphuff.c`; its own `extend_test`, `extend_offset` 0x08932628-0x089326A8 in the unit of the library, unmodified | 100 % |
| `jpeg-6b/jdpostct` | 0x088E8B54-0x088E9048 | 5 functions: `jdpostct.c` of the library, unmodified | 100 % |
| `jpeg-6b/jdsample` | 0x088E9048-0x088E9B78 | 10 functions: `jdsample.c` of the library, unmodified | 100 % |
| `jpeg-6b/jidctflt` | 0x088E9B78-0x088E9F98 | 1 function: `jidctflt.c` of the library, unmodified | 100 % |
| `jpeg-6b/jidctfst` | 0x088E9F98-0x088EA410 | 1 function: `jidctfst.c` of the library, unmodified | 100 % |
| `jpeg-6b/jidctint` | 0x088EA410-0x088EA9A4 | 1 function: `jidctint.c` of the library, unmodified | 100 % |
| `jpeg-6b/jidctred` | 0x088EA9A4-0x088EB054 | 3 functions: `jidctred.c` of the library, unmodified | 100 % |
| `jpeg-6b/jmemmgr` | 0x088EB054-0x088EC3BC | 15 functions: `jmemmgr.c` of the library, unmodified (`NO_GETENV` in `jconfig.h`); `first_pool_slop`, `extra_pool_slop` 0x089326A8-0x089326B8 in the unit | 100 % |
| `unit_088EC3BC` | 0x088EC3BC-0x088EC3C4 | 1 small function | 100 % |
| `unit_088EC3C4` | 0x088EC3C4-0x088EC3E0 | `jpeg_open_backing_store`: only the error JERR_NO_BACKING_STORE | 100 % |
| `unit_088EC3E0` | 0x088EC3E0-0x088EC3E8 | 1 small function | 100 % |
| `jpeg-6b/jquant1` | 0x088EC3E8-0x088ED7A4 | 17 functions: `jquant1.c`; `base_dither_matrix` and the `RGB_order` of `select_ncolors` 0x089326B8-0x089327C4 in the unit of the library, unmodified | 100 % |
| `jpeg-6b/jquant2` | 0x088ED7A4-0x088EF1F4 | 18 functions: `jquant2.c` of the library, unmodified | 100 % |
| `jpeg-6b/jutils` | 0x088EF1F4-0x088EF2C0 | 5 functions: `jutils.c` of the library, unmodified; `jpeg_natural_order` 0x089327C4-0x08932904 in the unit | 100 % |
| `unit_088EF2C0` | 0x088EF2C0-0x088EF2C8 | 1 small function | 100 % |
| `unit_088EF2C8` | 0x088EF2C8-0x088EF348 | 1 small function | 100 % |
| `unit_088EF348` | 0x088EF348-0x088EF380 | 4 forwarders with a fixed first argument, 1 empty function | 100 % |
| `unit_088EF380` | 0x088EF380-0x088EF3E0 | 3 small functions | 100 % |
| `unit_088EF3E0` | 0x088EF3E0-0x088EF460 | 1 small function | 100 % |
| `unit_088EF460` | 0x088EF460-0x088EF488 | 1 function: the error callback of the JPEG decoder (ends the thread with the error code) | 100 % |
| `unit_088EF488` | 0x088EF488-0x088EF4A8 | 4 empty callbacks | 100 % |
| `unit_088EF4A8` | 0x088EF4A8-0x088EF55C | 1 small function | 100 % |
| `unit_088EF55C` | 0x088EF55C-0x088EF9C8 | 4 functions: a JPEG image decoded into a texture by a thread of its own (IJG library); speed setting | 100 % |
| `unit_088EF9C8` | 0x088EF9C8-0x088EFB18 | 1 function (speed): starts the on-screen keyboard | 100 % |
| `unit_088EFB18` | 0x088EFB18-0x088EFC04 | 1 function: state of the on-screen keyboard | 100 % |
| `unit_088EFC04` | 0x088EFC04-0x088EFC14 | 2 small functions | 100 % |
| `unit_088EFC14` | 0x088EFC14-0x088EFF1C | 1 function (C++, speed; VFPU: two matrices of an object from its scale and local matrix, turned for the ids 0x21-0x24, passed on by virtual calls) | 100 % |
| `unit_088EFF1C` | 0x088EFF1C-0x088EFF78 | 1 small function | 100 % |
| `unit_088EFF78` | 0x088EFF78-0x088EFF88 | 1 small function | 100 % |
| `unit_088EFF88` | 0x088EFF88-0x088EFFD8 | 1 small function | 100 % |
| `unit_088EFFD8` | 0x088EFFD8-0x088F0018 | 1 small function | 100 % |
| `unit_088F0018` | 0x088F0018-0x088F0020 | 1 small function | 100 % |
| `unit_088F0020` | 0x088F0020-0x088F0088 | 1 small function | 100 % |
| `unit_088F0088` | 0x088F0088-0x088F012C | 1 function: calls one of the five functions after it, by kind | 100 % |
| `unit_088F012C` | 0x088F012C-0x088F1664 | 1 function (C++, speed): page over an 8 x 12 grid of 0x1078-byte records, state machine on +0xD (eight states), then its drawing; `.rodata` 0x0893290C-0x0893292C (jump table) | 100 % |
| `unit_088F1664` | 0x088F1664-0x088F2224 | 1 function (speed): page with four entries and a grid of seven columns, state machine on +0xD, then its drawing | 100 % |
| `unit_088F2224` | 0x088F2224-0x088F2B0C | 1 function: menu state machine on +0xD (eight states) then its drawing; `.rodata` 0x0893292C-0x0893296C (two jump tables, the second switch's first) | 100 % |
| `unit_088F2B0C` | 0x088F2B0C-0x088F368C | 1 function (speed): menu state machine on +0xD (five states) with slot counting helpers, then its drawing | 100 % |
| `unit_088F368C` | 0x088F368C-0x088F383C | 1 function: nine-entry list, the pad moves the cursor | 100 % |
| `unit_088F383C` | 0x088F383C-0x088F4210 | 1 function (speed): moves the cursors of the list entries (nine kinds, wrap-around, 5x7 and 8x3 grids); `.rodata` 0x0893296C-0x08932990 (jump table) | 100 % |
| `unit_088F4210` | 0x088F4210-0x088F4518 | 1 function: a sprite shrunk around its centre, sent as two vertices and nine commands to the display list (inline packet builder, VFPU square root) | 100 % |
| `unit_088F4518` | 0x088F4518-0x088F4A7C | 1 function: a sprite drawn as three stacked bands (stretched by arg3 lines), each sent as two vertices and nine commands to the display list (inline packet helper) | 100 % |
| `unit_088F4A7C` | 0x088F4A7C-0x088F56B8 | 1 function (speed): draws a page of eight named items out of twelve pages; `.data` 0x089B8444-0x089B849A (local `s16[7]` and `s16[7][5]` initializers) | 100 % |
| `unit_088F56B8` | 0x088F56B8-0x088F5C88 | 1 function (speed): box with a title, four framed fields, three texts and a name of up to 48 characters; `.data` 0x089B84FC-0x089B852A (local `Rect[4]` and `s16[7]` initializers) | 100 % |
| `unit_088F5C88` | 0x088F5C88-0x088F61B4 | 1 function (speed): one page of seven lines of a list box, page number and caption of the selected entry | 100 % |
| `unit_088F61B4` | 0x088F61B4-0x088F6450 | 1 function: draws a box with a title, three coloured lines and two captions | 100 % |
| `unit_088F6450` | 0x088F6450-0x088F69B4 | 1 function (speed): draws the page of the current kind (nine kinds) and its page marks; `.rodata` 0x08932990-0x089329B4 (jump table) | 100 % |
| `unit_088F69B4` | 0x088F69B4-0x088F7108 | 1 function (speed): status page (frame pieces, name, seven lines, six icons, 48 glyphs on 24 columns, gauge, counters) | 100 % |
| `unit_088F7108` | 0x088F7108-0x088F7620 | 1 function (speed): bar chart with a scale and eleven coloured bars; reads the 15 words at 0x089B85A4-0x089B85E0 as externs (probably its own initialisers, left in the data piece) | 100 % |
| `unit_088F7620` | 0x088F7620-0x088F9058 | 1 function (speed, no loop unrolling): scrolling list of thirteen lines out of ten 0x88-byte records (nine types, thirty detail kinds); `.rodata` 0x089329B4-0x08932A50 (two jump tables), `.data` 0x089B85E0-0x089B85FE (two local `s16[7]` initializers) | 100 % |
| `unit_088F9058` | 0x088F9058-0x088F9EF4 | 1 function (speed): page with lists, gauges and icons; `.data` 0x089B8600-0x089B8666 (local `s16[7][3]` x 2 and `s16[7]` initializers) | 100 % |
| `unit_088F9EF4` | 0x088F9EF4-0x088FA6D8 | 1 function (speed): grid page with bands, cells from a 64-bit mask and captions; `.data` 0x089B86A4-0x089B86C2 (two local `s16[7]` initializers) | 100 % |
| `unit_088FA6D8` | 0x088FA6D8-0x088FAB0C | 1 function (speed): draws a grid of three rows of eight cells from a 64-bit mask, the cursor, the selected cell and the page number | 100 % |
| `unit_088FAB0C` | 0x088FAB0C-0x088FAE30 | 1 function: draws a page of nine lines out of a 31-entry list, with frame, captions and page number | 100 % |
| `unit_088FAE30` | 0x088FAE30-0x088FB2B0 | 1 function (speed): draws a page of nine lines out of 23 records (name, time, count; 15-bit and 17-bit fields) | 100 % |
| `unit_088FB2B0` | 0x088FB2B0-0x088FBC3C | 1 function; 20-entry list with a VFPU sine for the cursor, then a 5-row table of times | 100 % |
| `unit_088FBC3C` | 0x088FBC3C-0x088FBE4C | 1 function: caption of an entry (24-byte records) with a separator line | 100 % |
| `unit_088FBE4C` | 0x088FBE4C-0x088FC088 | 1 function: box for an entry with two values of arg0 | 100 % |
| `unit_088FC088` | 0x088FC088-0x088FC4F4 | 1 function (speed): draws one 8-byte entry (name, two-digit values, count, marks from 2-bit fields) | 100 % |
| `unit_088FC4F4` | 0x088FC4F4-0x088FC5F8 | 1 function (C++, virtual calls): two-step loader of resource 0x4F | 100 % |
| `unit_088FC5F8` | 0x088FC5F8-0x088FC62C | 1 small function | 100 % |
| `unit_088FC62C` | 0x088FC62C-0x088FC724 | 1 function (speed): fills three 0x1C-byte rows from the 0xC8-byte entries of D_09A0B544 | 100 % |
| `unit_088FC724` | 0x088FC724-0x088FC7A8 | 1 function (speed): stores a value in the first matching row of three | 100 % |
| `unit_088FC7A8` | 0x088FC7A8-0x088FC810 | 1 function: counts the rows of kind 2 and the set ones | 100 % |
| `unit_088FC810` | 0x088FC810-0x088FCF40 | 1 function (C++, speed): stores one of six parts of a received record into ten 0x1090-byte slots, then copies the complete record over the global one with the same key | 100 % |
| `unit_088FCF40` | 0x088FCF40-0x088FCF84 | 1 function: counts the rows of kind 2 and a given id | 100 % |
| `unit_088FCF84` | 0x088FCF84-0x088FD168 | 1 function: box with a title and the matching rows | 100 % |
| `unit_088FD168` | 0x088FD168-0x088FD170 | 1 small function | 100 % |
| `unit_088FD170` | 0x088FD170-0x089015F8 | 1 function (C++, speed; the entry copy is a structure assignment from the table declared `const` and read through a non-const cast): recomputes the 0x1A2-bit set at +0x479C of D_089CC438, then lists the set entries of D_089B8770 | 100 % |
| `unit_089015F8` | 0x089015F8-0x08901664 | 1 function: counts the used entries of kind 1 or 2 among 31 | 100 % |
| `unit_08901664` | 0x08901664-0x08901814 | 1 function (speed): counts the 0xC-byte records matching a kind and a list | 100 % |
| `unit_08901814` | 0x08901814-0x08901924 | 1 function (speed, three inline levels): ages the ten slots of unit_088FC810 | 100 % |
| `unit_08901924` | 0x08901924-0x08901A60 | 1 small function | 100 % |
| `unit_08901A60` | 0x08901A60-0x08901FDC | 1 function (C++, speed): compacts the 0x60 records of 0x1078 bytes and their two parallel arrays | 100 % |
| `unit_08901FDC` | 0x08901FDC-0x089030D8 | 1 function (C++, speed): moves one of the 0x60 records to another slot, with its two parallel arrays | 100 % |
| `unit_089030D8` | 0x089030D8-0x0890383C | 1 function (speed): fills three 96-slot tables of a list from the used records and sorts them by mode | 100 % |
| `unit_0890383C` | 0x0890383C-0x089038C4 | 1 function (speed): index of the first of 94 strings equal to D_089B916C | 100 % |
| `unit_089038C4` | 0x089038C4-0x08903950 | 1 small function | 100 % |
| `unit_08903950` | 0x08903950-0x089039AC | 1 small function | 100 % |
| `unit_089039AC` | 0x089039AC-0x08903A94 | 1 small function | 100 % |
| `unit_08906744` | 0x08906744-0x08906934 | 3 small functions | 100 % |
| `unit_0890BE00` | 0x0890BE00-0x0890BE54 | 2 small functions | 100 % |
| `unit_0890BE54` | 0x0890BE54-0x0890BEC0 | 1 function (speed: calls a destructor with -1 on each element of an array, from the end) | 100 % |
| `unit_0890BEC0` | 0x0890BEC0-0x0890BFA4 | 1 function (speed: constructs n elements, destroys them on early exit) | 100 % |
| `unit_0890BFA4` | 0x0890BFA4-0x0890BFE0 | 1 function (C++, `throw()`) | 100 % |
| `unit_0890BFE0` | 0x0890BFE0-0x0890C200 | 1 function (compares two type strings) | 100 % |
| `unit_0890C200` | 0x0890C200-0x0890C224 | 1 function (C++: calls the function pointer D_089B9260) | 100 % |
| `unit_0890C224` | 0x0890C224-0x0890C248 | 1 function (C++: calls the function pointer D_089B925C) | 100 % |
| `unit_0890C248` | 0x0890C248-0x0890C26C | 1 function (C++: calls the function pointer D_089B925C) | 100 % |
| `unit_0890C26C` | 0x0890C26C-0x0890C288 | 1 small function (C++) | 100 % |
| `unit_0890C288` | 0x0890C288-0x0890C2D8 | 1 function (speed: walks the destructor chain D_09A5F110) | 100 % |
| `unit_0890C2D8` | 0x0890C2D8-0x0890C2FC | 1 small function | 100 % |
| `unit_0890C2FC` | 0x0890C2FC-0x0890C370 | 1 function (speed: calls each function pointer of a range, then func_0890DB28) | 100 % |
| `unit_0890C3A4` | 0x0890C3A4-0x0890C3D8 | 1 function (`__ptmf_cmpr`: compares two 3-word records) | 100 % |
| `unit_0890C3D8` | 0x0890C3D8-0x0890C3F4 | 1 function (`__ptmf_test`: tests a 3-word record for zero) | 100 % |
| `unit_0890C3F4` | 0x0890C3F4-0x0890C490 | 1 function (reads an unsigned value stored on 1 to 4 bytes) | 100 % |
| `unit_0890C490` | 0x0890C490-0x0890C52C | 1 function (reads a signed value stored on 1 to 4 bytes) | 100 % |
| `unit_0890C52C` | 0x0890C52C-0x0890C564 | 1 function (`__end__catch`: calls the destructor of a 12-byte record with -1) | 100 % |
| `unit_0890C564` | 0x0890C564-0x0890C6C8 | 1 function | 100 % |
| `unit_0890C6C8` | 0x0890C6C8-0x0890C9A0 | 1 function (C++, speed; owns jtbl_0893319C) | 100 % |
| `unit_0890C9A0` | 0x0890C9A0-0x0890CB64 | 1 function (`__unexpected`: C++, `try`/`catch`) | 100 % |
| `unit_0890CB64` | 0x0890CB64-0x0890CBC0 | 1 small function | 100 % |
| `unit_0890CBC0` | 0x0890CBC0-0x0890CD14 | 1 function (C++; owns jtbl_089331DC) | 100 % |
| `unit_0890CD14` | 0x0890CD14-0x0890D4C4 | 1 function (speed, opt_propagation off; owns jtbl_0893321C) | 100 % |
| `unit_0890D4C4` | 0x0890D4C4-0x0890D7BC | 1 function (steps an action record; owns jtbl_0893325C) | 100 % |
| `unit_0890D7BC` | 0x0890D7BC-0x0890D950 | 1 function (binary search of an address in 12-byte range records, then walks a list read with func_0890C3F4); optimized for speed | 100 % |
| `unit_0890D950` | 0x0890D950-0x0890D95C | 1 small function | 100 % |
| `unit_0890DA3C` | 0x0890DA3C-0x0890DA8C | 1 function (chains two or three func_0890C3F4 reads) | 100 % |
| `unit_0890DA8C` | 0x0890DA8C-0x0890DB28 | 1 function (finds the entry of D_09A5F120 holding an address) | 100 % |
| `unit_0890DB28` | 0x0890DB28-0x0890DB88 | 1 function (fills a free entry of D_09A5F120) | 100 % |
| `unit_0890DB88` | 0x0890DB88-0x0890DC24 | 1 function (decodes a record header into a context) | 100 % |
| `unit_0890DC24` | 0x0890DC24-0x0890DD9C | 1 function (speed, opt_unroll_loops off: restores saved words) | 100 % |
| `unit_0890DD9C` | 0x0890DD9C-0x0890DE0C | 1 function (cache flush, clear, then func_0890C2FC) | 100 % |
| `unit_0890DE0C` | 0x0890DE0C-0x0890DE14 | 1 small function | 100 % |
| `unit_0890DE14` | 0x0890DE14-0x0890DE38 | 1 function (opt_common_subs off: tail call to func_0890C2FC) | 100 % |

## Method

Throw-away scripts over `asm/ULES01213/boot/text*.s` (one function per `glabel`);
re-run them after any change of the splat config. A tool for this belongs in
`tools/psp` once a second use appears.

Units of "small functions" come from `tools/psp/batch_units.py` (its docstring has
the details; settings in `[batch]` of `decomp.toml`): m2c `--valid-syntax` drafts,
each field access written as `*(type *)(p + offset)`, compiled as they are, kept
only when every instruction matches and the unit file as a whole still matches;
then a mechanical clean-up and a full build. When m2c calls a function with no
arguments because the caller passes its own incoming registers unchanged, the call
gets the caller's first arguments, as many as the callee reads
(argument registers `$a0`-`$a3` and `$t0`-`$t3` read before written in a
straight-line scan of the callee, delay slots included, following tail jumps). The
compiled code is the same whatever that count, so it is a reading aid, not evidence.
Drafts still calling a function without a prototype are left out. m2c gets the
prototypes already in `src/` as context (pointers as `void *`), so new units call
known functions with their known argument count. Functions still in assembly are given as
many `s32` arguments as they read (a lower bound, so the full build and
`tools/psp/prototypes.py` check the result). Contiguous
matching functions share a unit; the bounds are no more than that.

The first scan counted `$a0`-`$a3` only and missed delay slots: the counts of
`func_08812B9C`, `func_0886AD0C`, `func_088B1584` (too many: floats go in `$f12`-),
`func_088A4BE8` and `func_088D5C2C` (too few: `$t0`-`$t3`) were fixed. The 8 arguments
of `func_088A4BE8` were wrong after all: its callee `func_088A49D0` (now in C) takes one;
the 8 came from `func_0880D9EC`, which is variadic (it stores `$a1`-`$t3` on the
stack). `func_088A4BE8`, `func_0889EC88` and `func_0889EA5C` take one argument again.
The pass-through
counts of `func_0887FFE0`, `func_088802F4`, `func_08886898`, `func_0889F9A0`,
`func_088A40D4`, `func_088A7368`, `func_088A7370`, `func_088A73A8`, `func_088A73B0`
and `func_088AB1A0` are assumptions: their callee ends in a call whose arguments are
not known (a system import or a deeper chain).

Each function has one argument count across all files, checked by
`tools/psp/prototypes.py` (0 problems). The count is the largest of: the C
definition, the declarations, the calls, and the argument registers the function
reads anywhere before writing them (a lower bound; variadic functions, which store
`$t3` on the stack, are skipped). Counts were only raised, never lowered: an argument
that looks passed through may sit in a register the compiler had to fill. Raising a
count gives definitions unused `s32` parameters and calls the caller's own
parameters (pass-through), which compiles to the same code. One exception:
`func_088B6B14` reads one argument; three tail callers that passed two more of their
own were cut back to one, as the other callers cannot pass them. Declarations without
a prototype (`f();`) became prototypes with explicit pass-through arguments.

m2c misses tail calls (`j f` with the argument set in the delay slot) and leaves out
unused arguments below the last used one. Straight-line functions ending in a tail
jump are written from their assembly instead (stores in source order, then the call;
the orders of up to three stores are tried), and missing leading arguments are added.
An indexed access compiles to `addu index, base` only when written as an array
access (`((u16 *)(p + off))[i]`, or `((E8 *)(p + off))[i]` with
`typedef struct { char b[8]; } E8` for a stride other than the element size);
pointer arithmetic gives `addu base, index`. The order written in the source does
not matter: `(i * 2) + p` and `p + (i * 2)` compile the same, and so do `a & b`
and `b & a` (func_0884FF24, func_08852F1C). With an `s32` base the offset has to be
added to a `char *` (`((u16 *)((char *)p + off))[i]`): `(u16 *)(p + off)` is an
integer sum and costs one more instruction (11 functions, the batch tries both).
The `and` of func_08852F1C is still swapped (`and $v0, $v0, $a0` against
`$a0, $v0`) with a `u8` parameter, a `char *` base, a byte array access or the mask
in a local: not solved. The batch tries each `s32` parameter masked the same way at
every use as `u8` / `u16` without the masks, a local that only copies it replaced
by the parameter (3 functions: func_0881C240, func_088493A4, func_088DDFE8; 70 of
the 397 same-length functions narrow an argument register), and byte accesses
through a sum of two terms as byte arrays, each term tried as the index (1
function: func_08863D58; 65 such functions). When mwccpsp rejects an implicit
conversion in a call (a pointer passed to an `s32` parameter of a guessed
prototype), its caret sits under the `)` of the call, not under the argument: the
batch casts each argument in turn, pointer-looking ones first, until the error
leaves the line (44 of the 102 functions without a compiling draft stopped there;
+6 functions). A `sce*` prototype guessed by m2c is then replaced by the pspsdk one
(`sceKernelStopModule` in unit_088B86D4). m2c declares only the first field of a
stack structure passed by address (`u16 sp10;`, `&sp10`) and uses the others
undeclared (`sp12`, `unksp2E`): the batch makes that local an array of its type up
to the next local passed by address or the frame top, the other fields its
elements (or casts at the width the function loads them). 26 of the 64 functions
without a compiling draft had such names; +3, all three a `ScePspDateTime` filled
by `sceRtcGetCurrentClockLocalTime`, then written with the pspsdk structure
(layout from pspsdk `psptypes.h`). A large field offset written as an integer sum
(`*(s32 *)((0x5623D0 + (s32) p))`, m2c) makes mwccpsp build the constant whole
(`lui` + `ori`); added to a `char *` (`*(s32 *)((char *)p + 0x5623D0)`) it is split
between `lui` and the load or store offset, as in the original (func_08880864).
51 of the 626 functions of the wrong length had that sum, 46 of them with the extra
`ori`; +13. Flag tests compiled as `andi`, `sltu $v0, $zero, $v0`, then a branch
on 0 or 1 are a C++ `bool` compared with 0 or 1 (an inlined `bool` getter, probably):
`(bool) (x & 1) == 0` matches where `!(x & 1)` and `((x & 1) != 0) == 0` do not
(C folds the comparison away). The batch tries `!(A & K)`, `(A & K) == 0` and
`(A & K) == 1` that way in C++; 35 of the 626 functions of the wrong length lacked
that `sltu`; +10 (func_0881C884, func_08828884, ...). A 16-bit store of 0xFFFF compiles to
`ori` only through an unsigned type.
An allocation followed by an inlined constructor (`p = func_08859B44(heap, size,
align); if (p != 0) { ... } else { p = 0; }`, 50 of the 1136 functions tried) keeps
in the original a dead `p = 0` after a `b`; with m2c's single variable mwccpsp drops
it. The result in a temporary copied to `p` at the end of the then block gives the
`b` (func_088C354C). In the same functions the heap address (`arg0 + 0x2294 +
0x7FF8`) is computed again at each call in the original: passed through an `(int)`
cast to an `s32` parameter, mwccpsp computes it once into a saved register; passed
uncast to a `void *` parameter (`char *` argument), it does not. A `= *argN;` of a
`char *` argument read with `lw` is read through `(s32 *)`. The batch tries the
three together: +51 functions in one batch run (a first trial on the first
compiling drafts gave 40 of the 52 allocation functions and 3 others).
m2c writes an element of an array of structures as `t = (i * K) + p;` then
`*(T *)(t + off)`. In func_08830728 (and the inverted early return, see above) the
original computes the address as `addu t, (i * K), p`; every sum form gives
`addu p, (i * K)`. The element form `*(T *) &((E<K> *) (p + off))[i]` with the index
in a local gives the original order (inlined index: computed again at each access).
The batch tries it with the local as `s32` and as the index's leading cast type: +2
of 50 drafts with that temporary (the others differ elsewhere).
m2c merges identical block tails with a `goto` to a label inside a later block;
the original repeats the tail in each branch (func_088C3C54: `if (a == 0) {...}
else if (a == 1) {...}`, each branch storing its own result). The batch writes each
`goto` out as a copy of the tail, with and without chaining the next `if` as
`else if`: +9 (179 of the first drafts had a `goto`). An entry of a table of
structures far from the base (`*(s32 *)(0x83C034 + p + i * 12)`, func_08898694)
matches only as a member access through a structure array (`p->entries[i].f`), not
through the stride form above.
