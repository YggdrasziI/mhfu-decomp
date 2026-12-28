# Compiler

## Evidence

| Fact | Evidence |
|---|---|
| Metrowerks CodeWarrior MIPS toolchain | `.comment` of `BOOT.BIN` in all three versions: `MW MIPS C Compiler (2.4.1.01)` then `PSP` (ULES01213: file 0x1D24F8) |
| Static executable linked by the SDK linker layout | `.sceStub.text`, `.lib.ent*`, `.lib.stub*`, `.rodata.sceModuleInfo`, `.rodata.sceResident`, `.rodata.sceNid`, `.rodata.sceVstub` sections |
| Sony SDK of each version | start-up code calls `sceKernelSetCompiledSdkVersion500_505` in ULES01213 and ULUS10391 (SDK 5.00-5.05), `sceKernelSetCompiledSdkVersion370` in ULJM05500 (SDK 3.70): the library regions of `notes/SPLITS.md` may differ between the Japanese and the Western builds |
| No separate `.rodata` | section headers: read-only data sits in `.text` or `.data` (to be located) |
| No source file paths in the strings | `strings BOOT.BIN` |

## What "2.4.1.01" means

`MW MIPS C Compiler (x)` is the version of the MIPS back end that Metrowerks shares
between its PlayStation 2 and PSP products, not the product version. Strings found
in the decomp.me compiler archives (2026-11-11):

| Archive | `mwcc*.exe` | `mwld*.exe` |
|---|---|---|
| `mwcps2-2.3.3-000906` | 2.3.1.01 | 2.4.1.01 |
| `mwcps2-2.4-001213` | 2.4.1.01 | 2.4.1.01 |
| `mwcps2-3.0-011126` | 2.4.1.01 | (no linker) |
| `mwcps2-3.0.1-020123` | 2.4.1.01 | (no linker) |
| `mwcps2-3.0.1b210-060308` | 3.0.0 | **2.4.1.01** |
| `mwccpsp_3.0.1_121`, `mwccpsp_3.0.1_219` | 3.0.0 | (no linker) |

The PS2 linker still carries `2.4.1.01` in a 2006 build whose compiler says `3.0.0`,
and the `.comment` of `BOOT.BIN` is a single string, not one per object file: it is
most likely written by the linker (`mwld`). Hypothesis until checked: the string does
not date the compiler, and a `mwccpsp 3.0.1` build (2006-2008, like the game) is a
plausible candidate. Check: link an object with a PSP `mwld` if one is found, or
compare the `.comment` of objects from each compiler (running `mwccpsp.exe` natively
hung on the license manager; run it through wibo as the build does).

An object compiled by `mwccpsp_3.0.1_219` carries `MW MIPS C Compiler (3.0.0)`
without `PSP` (2026-11-11), while `BOOT.BIN` has `(2.4.1.01)` then `PSP`: consistent
with a `.comment` written at link time.

## Probes

`tools/probes/mw_leaf.c`: 7 leaf functions of ULES01213 (string length, table
store and load, struct field store with a tail call, byte test, 4-way switch, float
compare in an array of structs).

| Date | Compiler | Flags | Result |
|---|---|---|---|
| 2026-11-11 | `mwccpsp_3.0.1_219` | `-O0`, `-O2`, `-Op` | 0/7 |
| 2026-11-11 | `mwccpsp_3.0.1_219` | `-O3`, `-O4`, `-O4,p`, `-O4,s`, `-O3,s`, `-O4` + `-opt nointrinsics` / `nopeephole` / `noschedule`, `-inline off` | **5/7**, all identical |
| 2026-11-11 | `mwccpsp_3.0.1` builds 147, 151, 180, 192, 201, 205, 210, 219 | `-O4` | 5/7, identical output |
| 2026-11-11 | `mwccpsp_3.0.1` builds 121, 134, 139 | `-O4` | 3/7 (worse code for the byte test, the float compare and the switch) |
| 2026-11-11 | `mwccpsp_3.0.1_219` | `-O4 -char unsigned` | breaks the float compare (`lb` becomes `lbu`): plain `char` is signed |
| 2026-11-11 | `mwccpsp_3.0.1` builds 147 to 219 | `-O3`, `-O4`, `-O4,p`, `-O4,s`, `-O3,s`, `-opt full`, `-opt level=4,space`, `-g`, `-sdatathreshold 0` | **6/7** after the switch fix; still all identical |
| 2026-11-26 | every `mwccpsp_3.0.1` build of the archive (121 to 219) | the build's flags (`-O4 -sdatathreshold 0 -inline bottomup`), then `-O3` and `-O4,p` with 219 | all 2083 linked game units recompiled, code and relocations compared with the matching objects (anonymous `@N` names ignored): **210: 2083/2083 identical**; 205: 172 differ, 201: 188, 192: 187, 180: 272, 151 and 147: 1389, 139: 1493, 134: 1521, 121: 1685; `-O3`: 114 differ; `-O4,p`: 22 differ |

Findings so far:

- The game's code is Metrowerks `mwccpsp` output: `addu $rd, $rs, $zero` moves,
  branch-likely with the delay slot filled, identical register use and scheduling
  on 5 of 7 functions.
- Build 210 or 219, `-O4` (2026-11-26 sweep over the matched units; superseded the
  earlier "147 or later, `-O3` or higher"): every older build of the archive and
  `-O3` give different code for tens to hundreds of matched units, builds 210 and
  219 give the same code for all of them. The archive has no build between 210 and
  219 nor after 219, so a build of that range not in the archive is not excluded.
  Builds 147-151 also reject named VFPU constants (`vcst.s S001, VFPU_2_PI`) in
  `asm` blocks; that is our syntax, not evidence about the game.
- `switch` cases are compared in reverse source order: `func_08866284` compares
  with 2, 1, then 0, so its source lists `case 0`, `case 1`, `case 2` (matches).
- `func_0880EDF8` (string length) is newlib's `strlen`, written in assembly for MIPS: no C
  form gives its registers (notes/SPLITS.md).

Overlays (2026-11-29, `notes/OVERLAYS.md`): two functions of `movie_task.ovl`
compiled with the build's compiler and flags (`mwccpsp_3.0.1_219`, `-O4
-sdatathreshold 0 -inline bottomup`) give the original code, relocated fields
aside: func_09A5F580 (48 instructions, a two-case `switch` with a fall-through
into `default`) at the first try, func_09A5F280 (64 instructions, the same state
machine with a pointer to member function tested by `__ptmf_test`, the form of the
matched `unit_0884B0B4`) once each branch of `case 0` returns. Two functions of one
small overlay. Then (same day) the same compiler and flags matched 32 of 33
functions of cont_task, option_task, gallery_task and demo_task, 21 of 22 of
demo_sub, and a probe of the two large overlays: 4 functions of `game_sub.ovl`
(func_09C56F68_game_sub, func_09CA6B20_game_sub, func_09C1F158_game_sub,
func_09CBE670_game_sub) and 4 of `game_task.ovl` (func_09B50590_game_task,
func_09B90B20_game_task, func_09A819D8_game_task, func_09A8B000_game_task, a C++
virtual call), 18 to 88 instructions picked by size, all 8 at 100 % with the
levers already known (func_09C1F158_game_sub with the speed setting). Not probed:
the em* and stage overlays.

Running mwccpsp natively on Windows: `tools/psp/lmgr_patch.py` (applied by the
compiler download) stubs the FLEXlm checkout like wibo does.

## Small data and read-only data

- No `$gp`-relative access anywhere in `.text` (0 of the loads and stores use
  `($gp)`), although `.rodata.sceModuleInfo` gives a gp value (0x089D3A80). By
  default mwccpsp addresses small globals through `$gp` (`.sbss`, `R_MIPS_GPREL16`);
  `-sdatathreshold 0` turns that off (`%hi`/`%lo` pairs instead). The build uses it
  (`tools/configure.py`). Proof (2026-11-11): the four functions of
  `src/unit_088AEFCC.c` (tests and getters on `u16` / `s8` globals) match with
  `-sdatathreshold 0` and all differ without it (0/4).
- mwccpsp sections, seen on a test object: string literals in `.data` (strings are
  writable by default, `-str readonly` changes it), `const` tables and switch jump
  tables in `.rodata`, one `.text`/`.data`/`.rodata` group per function.
- `BOOT.BIN` has no `.rodata` section: jump tables, float constants and strings all
  sit in `.data` (0x0890F8F8-0x089CBA90). The addresses of the float constants grow
  with the address of the code that loads them (from 0x0890FB38 for code at
  0x0880xxxx up to 0x089B9230 for code at 0x0890xxxx), so the linker seems to lay
  out each object's data in the same order as its code, `.rodata` merged into
  `.data` (inference from the reference pattern, not proven).
- Jump tables (splat `jtbl_`): 5 at 0x08910490-0x08910928, 144 at
  0x08930968-0x0893325C.
- A unit's own data (2026-11-16): each object's `.rodata` is renamed `.data`
  (`rename_sections` in decomp.toml, done by tools/psp/compile.py) and the splat
  yaml gives the unit a `.data` subsegment at the address of its data, cut out of
  the `data` piece (`[0x1306A8, .data, unit_088ADDF4]`, then
  `[0x1306D8, data, data_08932124]`). First case: the two jump tables of
  `unit_088ADDF4` (0x089320F4-0x08932124), linked from the C object, `BOOT.BIN`
  identical. The tables of its two functions follow each other in code order, and
  the next table (0x08932124) belongs to the next function with a `switch`
  (func_088ADEAC): same order as the code, as inferred above. A data piece may now
  start at an address that is not a multiple of 8: tools/psp/assemble.py writes
  `.double` as two words so that the assembler does not align the piece on 8.
- Two data streams per object (2026-11-17): mwccpsp puts switch jump tables in
  `.rodata` and the constant of an initialised local array
  (`s16 t[7] = {...}`, copied to the stack by a loop) in `.data`. In the image
  both follow the code order, the jump tables first (0x08910490-0x0893325C),
  the `.data` constants later, among the strings (`func_0887D884`: table at
  0x08931934, array at 0x089A89E4). So the sections are no longer renamed: a
  unit's jump tables are a `.rodata` entry placed in the `.data` group of the
  linker script (`{ start: 0x12FEE8, type: .rodata, name: unit_0887D884,
  linker_section_order: .data }`) and its `.data` a second entry at its own
  address (`[0x1A6F98, .data, unit_0887D884]`).
- `.data` from 0x089BB8F8 to its end is mostly pointers into `.text` (function
  tables).
- Initialised globals (probe, 2026-12-21): each one gets its own `.data` section,
  4-aligned (8 for a `double`, or with `__attribute__((aligned(8)))`), in
  definition order. A global initialised only with zeros goes to `.bss`, unless
  `#pragma explicit_zero_data on`. So a range of initialised data is rebuilt by a C
  file that defines one global per 4-aligned label, in address order: that is how
  every data piece of `BOOT.BIN` and of the overlays became a data unit (raw words
  for now). The 4-byte alignment is that of arrays and of 4-byte scalars: a `char`
  scalar gets 1, a `short` 2, and `__attribute__((aligned(1)))` brings an array down
  to 1 (`#pragma pack` does not pack a structure of bytes and words). So a label that
  is not 4-aligned is its own `u8` global with `aligned(1)`. A word that is a pointer
  cannot sit in such a global; when one does, its label stays inside the global
  before it (`unit_0893B2A0`). Its address then reaches the link
  through splat's undefined symbols, and objdiff counts the merged symbols as
  different. A data unit is
  not given the module's `.data` alignment of 8 (`tools/configure.py`): that
  alignment is for the initialised local constants of code units.

## Code at the start of `.text`

The two probe misses are both near the start of `.text`: `func_0880B420` (global
getter: `lui $v1` / `lw $v0, ($v1)`, mwccpsp uses `$v0` for both) and
`func_0880EDF8` (string length, the same kind of register swap), next to library
string functions. All six matching probes are at 0x08822990 or above. Hypothesis:
the start of `.text` is library code built with another compiler or version;
`notes/SPLITS.md` maps it (0x08804000 to about 0x08811C00, and a second such region
from about 0x08904000 to the end of `.text`) and probes it: no mwccpsp build and not
SNC 1.2.7503.0; GCC (psp-gcc 1.3.1 / 1.7.1 at `-O2 -G0`) reproduces one function and
comes within two instructions of another, but is not the exact version.

Since 2026-12-21 the build has a second compiler for these regions: GCC 4.1.0 with
the ps2dev Allegrex patch, at `-O2 -G0 -mpreferred-stack-boundary=4
-mexplicit-relocs`, for the sources of `src/gcc` (`[compiler.dirs]` of
`decomp.toml`). It reproduces 4 of the 5 functions of the first probe; the blocks of
these regions were not all built with the same flags (`notes/SPLITS.md`, "Compiler
of the outer regions"). The compiler is a release of the shared tools, built for
Linux and Windows from the GNU sources and the public patches
(`tools/psp/.github/workflows/psp-gcc.yml`); its objects get the ELF flags of the
Metrowerks ones (`e_flags`), or the linked ELF would take the Allegrex machine
number, which the project's objdump decodes as another CPU.

Since 2026-12-22 there is a third one: Sony's own GCC 3.3.3 (`psp-gcc-1.3.1` of the
decomp.me archive) at `-O3 -G0 -mext`, for the sources of `src/gcc3`: start-up code,
graphics library, system-call glue (`notes/SPLITS.md`, "Sony GCC 3.3.3 at `-O3`"), and
at `-O2 -G0 -mext -fno-merge-constants` for the image library (`src/gcc3_o2`). It
is a 32-bit Linux program: `tools/psp/linux32_cc.py` runs it through WSL on Windows.

`src/gcc3_ins` uses a copy of it that the build changes (`tools/patch_gcc333.py`,
2026-12-23): one instruction pattern of `cc1`, so that `x & 0xFFFFFF` is
`ins x, $zero, 24, 8`, as in the original, and not `ext y, x, 0, 24`. **This is a
hypothesis, not a compiler that was found**: a later version of Sony's GCC 3.3.3 would do
this, and none is available. What supports it: the functions of that directory are identical from the plain
source. What does not: `func_08907FE0` needs another form (`notes/SPLITS.md`). Only the functions that
need the copy are in that directory. If the real version turns up, it replaces the copy.

Source forms for GCC 3.3.3 (2026-12-24, `func_08908640`, `func_08907A84`, `func_089073F4`,
the UTF-8 / UTF-16 conversions):

- write a value where it is used, inside its `if`. The scheduler moves it above the
  branch; a local computed in advance has a longer life, so a lower priority in the
  register allocator, and other registers.
- a variable changed in place (`c &= m; c = (c << 6) | b;`) has more references, so a
  higher priority: it takes `$a0` and the parameter moves to a `$t` register.
- `p != 0` on a pointer is predicted true, on an integer it is not: this chooses the
  instruction of the delay slot (`beqz` + fall-through against `beqzl` + target).

The same day, the compiler of most of the C library and of the soft float was found:
GCC 4.0.4 with public Allegrex patches, at `-O2 -G0 -mpreferred-stack-boundary=4`, for
the sources of `src/gcc404`. Evidence:

- `tools/probes/lib_stdio.c`: 7 of 7 functions identical, 0 of 7 with every compiler
  tried before (GCC 3.3.3, 4.0.2, 4.1.0, 4.3.2, 4.5.3, 4.6.3);
- it emits what `notes/SPLITS.md` listed as never emitted: `ins` from `$zero`, `madd`,
  `movn`, shifts for a signed `/ 4`;
- 23 functions of 0x0880B438-0x0880F630 and the two callers of the soft-float packers
  (`func_08905268`, `func_089066B0`), written before for GCC 4.1.0, are identical
  unchanged;
- 72 unmodified files of newlib 1.12.0 (`src/newlib-1.12.0`, `notes/PROVENANCE.md`) are
  identical as whole files, constants included;
- the descriptions of the SDK say that psp-gcc 1.x derives from GCC 3.3.x and 2.x from
  GCC 4.0.x (retroreversing.com, "Official Sony PSP SDK").

It is a rebuild, not Sony's program: the GNU sources, the pspdev patch, the changes of
LBP-PSP-Decomp (build 4.0.4c) and those of invizimals-decomp (4.0.4a), each measured on
other games, and what this game shows (`tools/build_gcc404.sh`, which builds it from
pinned versions):

- `mfhi`, `mflo`, `mthi` and `mtlo` do not wait for the multiplier: generic.md makes each
  hold it for 3 cycles. The two writes give `_multadd`, `_multiply`, `quorem` and `rand`
  identical, the two reads `__muldf3`;
- a multiplication holds the multiplier for its 5 cycles: `__muldf3`, `__udivdi3` and
  `__umoddi3` are identical with 5; with 6 or 7 `__muldf3` is not, and with no hold none
  of the three is;
- the absolute value of an integer is `negu` and `max`: the generic MIPS pattern (`bgez`
  over a `negu`) hides the `max` of the Allegrex patch. `_fpadd_parts` and newlib's own
  `abs.c` are identical without it.

None of the other objects of `src/newlib-1.12.0` and `src/gcc404` changes with these. It is
not the compiler of the start-up code, the system-call glue and the graphics library:
those stay with GCC 3.3.3. The sources left in `src/gcc` match with 4.0.4 as well as with
4.1.0.

The libgcc of the game is that of GCC 4.0.4 too (`src/gcc-4.0.4`), with the flags of its
makefile: `-g`, which leaves the delay slot of the returns of `__udivdi3` empty, and
`-fexceptions -fnon-call-exceptions` for the 64-bit divisions, which keeps divisions whose
result is not used.

The constants of a GCC 4.0.4 object stand in the order of its sections: tables and strings,
doubles (`.rodata.cst8`), floats (`.rodata.cst4`), each aligned on its own. So
`-fno-merge-constants` is wrong there: `rename_sections` in `decomp.toml` joins them under
the name `.rodata` for the linker.

`BIGGEST_ALIGNMENT` is 128 bits, not 64 (`tools/build_gcc404.sh`): in `_wrapup_reent` and
`exit` the original adds the base of a structure to the index first and the offset of the
array last (`addu v0,s3,v0`, then `+8`). GCC counts an offset below that alignment as a bit
position, added last. With 128 both match and none of the 102 other objects changes.

`vfprintf.c` takes `-fshort-enums`, as in newlib's makefile: without it one instruction of
`_vfprintf_r` has its operands the other way round. The original does not inline
`__sbprintf` there; GCC 4.0.4 does with its default limits. Why is not known: two
`--param` limits in `[compiler.file_flags]` give the same decision.

## Metrowerks: intrinsics off

`func_088C1178` and `func_09A73E30` (download_task) call `abs` (0x08808AC0) for real. With
`-O4` alone the compiler expands a function of that name in line, so the game was built
with `-opt nointrinsics` (2026-12-22): no other object of the project changes with it.

## C and C++

At least some of the game code is C++. `func_088131B8` and `func_088298E4` turn a
comparison into a value (`xor`/`sltiu` or `sltu`) and then compare that value with 1:

```
lhu   $a3, 0x1E6($a1)        lw    $v0, -0x50EC($v0)
lbu   $a2, 0x28($a2)         andi  $v0, $v0, 0x1
addiu $v1, $zero, 0x1        sltu  $v0, $zero, $v0
xor   $a2, $a3, $a2          bnel  $v0, $v1, ...
sltiu $a2, $a2, 0x1
bne   $a2, $v1, ...
```

In C, mwccpsp folds `(a == b) == 1` and `((x & 1) != 0) != 1` into one branch,
whatever the form tried (local variable, `inline` helper). Compiled as C++, with
`(a == b) == true` and `(bool)(x & 1) == true`, both functions match
(`src/unit_088131B8.cpp`, `src/unit_088298E4.cpp`). So these comparisons involve a
C++ `bool`. Every other unit matches as C as well as C++, so the units stay `.c`
unless C++ is needed. Function names are not mangled because the binary has no
symbols at all, so they are kept as `func_<addr>` with `extern "C"`.

Functions that return a `bool` (2026-12-24). The caller of an 8-bit result (`bool` in C++,
`u8` in C) masks it in a comparison, `f() == 1`, `f() == 0`, `f() != 0` (`andi v, v0, 0xff`),
but not in a plain test, `if (f())`, `if (!f())`. In the function, C++ `bool` never masks a
result that is a comparison or 0 / 1; C `u8` does in some shapes. So:

- a yes/no function is declared `u8` in the C units, and tested as the code shows, without
  casts: `if (f())` when there is no `andi`, `f() == 1` / `!= 0` / `== 0` when there is one;
- its definition stays in C with `u8` when that gives the same code (often with the returned
  local as `u8` too); else it is a C++ unit that returns `bool`: `func_08822990`,
  `func_08864408`, `func_09AA8858_game_task`, `func_09AD9A10_game_task`,
  `func_09B44998_game_task`, `func_09AE7E80_lobby_task`. These six match with `bool` and not
  with `u8`. That all the others were `bool` too is a hypothesis.

More of them on 2026-12-25: `func_0884FB38` (read by 178 files: `!f()` where the result was compared with 0 without a
mask, `f() == 1` with one), `func_088567B4`, `func_08850044`, `func_08827194`, `func_0882747C`, `func_09C1AAC0_game_sub`,
`func_09C1AB38_game_sub`. The objects of the C and C++ forms differ only by `.exceptix`, which is not in the binary:
compare code, data and relocations. Not explained: a function that only returns the result of such a call
(`func_08896C2C`, `func_09C19580_game_sub`) keeps its tail jump only with 32-bit types.

Other C++ shapes, not proven: functions that store a table address in their first
argument and then, when a 16-bit flag is positive, pass it to another function
(`func_0884B010` to `func_08897298`, `func_08860710` to `func_08860760`,
`func_0886159C` to `func_0890BFA4`; `func_088129B8`, `func_08816AE4` and
`func_08816B24` without the store, to `func_0890BFA4`) look like destructors
(`this`, deletion flag, vtable pointer, `operator delete`).

Virtual calls (2026-11-14): mwccpsp loads the target of a call through a vtable
into `$t9` (`lw $t9, 0($a0)`, `lw $t9, 0x10($t9)`, `jalr $t9`) when the source is a
C++ virtual call; a C call through a function pointer read from the same place uses
`$v0`. `func_088DC774` only matches as C++ with a class of three virtual functions,
the call going to the third one: the first slot is at vtable offset 8
(`src/unit_088DC774.cpp`). 108 functions still in assembly call through `$t9`.

Pointers to member functions (2026-11-14). Compiled from a C++ member function
pointer, mwccpsp emits calls to its runtime by name, and the original has the same
calls to 0x0890C370 and 0x0890C3D8:

| Source | mwccpsp output | Original (e.g. func_08864634) |
|---|---|---|
| `if (pmf)` | `addiu $a0, this, off`, `jal __ptmf_test` | `jal func_0890C3D8` with `$a0 = this + 0x3FC` |
| `(this->*pmf)()` | `addu $a0, this`, `jal __ptmf_scall`, `addiu $t9, this, off` (delay slot) | `jal func_0890C370`, `addiu $t9, $s0, 0x3FC` |
| `pmf == pmf2` | `jal __ptmf_cmpr` (`$a0`, `$a1` the two), then `sltu`, `xori` | no caller; 0x0890C3A4 xors the three words of `$a0` and `$a1` and returns `!= 0` |
| `pmf = &A::f` | three `lwc1`/`swc1` from a compiler constant, one `lui` per word | func_08906744, func_0890682C (12-byte constants {0, 0x10 or -1, 0 or a code address}) |
| `pmf = 0` | three loads from `__ptmf_null` (the first through `%lo`, the next two from a `lui`/`addiu` base), then three stores | func_088868AC, func_08865CEC: the same copy from 0x09A5F114, 12 bytes of `.bss` never written (2026-11-22) |

The pointer is three words {this offset, vtable offset, function}: 0x0890C370 adds the
first to `this`, then calls the function directly when the vtable offset is negative,
else through the vtable. So these are named `__ptmf_scall`, `__ptmf_cmpr`, `__ptmf_test`
and `__ptmf_null` (config/ULES01213/symbol_addrs.txt); splat had joined `__ptmf_cmpr` to `__ptmf_scall`
(no caller). `(bool) (flags & 1) != 0` gives the `andi`/`sltu`/`beqz` flag test seen
with them.

## Registers kept across a call (2026-11-16, solved 2026-11-21)

Some callers keep an argument register live across a call without saving it:
func_088A6BA0 passes `&r` to func_088A6E44 in the $a0 left by func_088A6A78;
func_088AD378 keeps a list pointer in $a3 across func_088AD2FC; func_088AD4EC
passes the heap in the $a0 left by func_088AD348; func_088A13AC, 088A140C,
088A146C and 088A14B8 keep their argument in $a1 across func_088A014C.

mwccpsp 3.0.1 (build 219) does the same when the callee is a `static` function
defined earlier in the same file: it then knows which registers the callee
uses. A global definition earlier in the file is not enough (the register is
saved or reloaded), nor is an extern prototype. Checked with try.py on all
seven callers: 73-98 % with an extern or global callee, 100 % with a static
one (func_088AD378 and func_088A0820 also needed source-order changes).

Consequence: the callee and its callers were in one source file, and the
callee was `static` there (local symbol). In the splits, each such callee is
in one unit with all its callers: mlSndDrv.c (0x088A014C-0x088A1500),
unit_088A6A78 (0x088A6A78-0x088A6C48), unit_088AD2FC (0x088AD2FC-0x088AD63C).
In each case the callee has no caller outside that range.

## Speed and space (2026-11-16, build moved to speed on 2026-12-27)

**The build uses `-O4,p` since 2026-12-27.** The text below until the census explains the
first choice, `-O4`, which was wrong. A unit that needs another setting says so by a pragma
at its top: `#pragma opt_unroll_loops off` (8 units) or `#pragma optimize_for_size on`
(4 units).

`-O4` alone and `-O4,p` (`-opt speed`) give the same code on almost every function,
but not on all, and both kinds exist in the game:

| Function | Original | `-O4` | `-O4,p` |
|---|---|---|---|
| func_0889EB84 (16-word fill loop) | unrolled by 8 | one store per pass | identical |
| func_088A7E44 (`0.000001 * x` in double) | constant as `lui`/`ori` pairs | constant read from the data | identical |
| byte-wise clear of include/unk_msg.h (every user) | one byte per pass | identical | unrolled by 8 |

With `-O4,p` for the whole build, 23 matching functions stop matching (all the
users of the clear helper, func_088662B8, func_088C2CE0); `#pragma opt_unroll_loops
off` around the helper does not bring them back. func_0889EB84 sits between two
users of the helper (func_0889EAE8, func_0889ECB8), so the setting changes inside
what looks like one object (hypothesis: pragmas in the source or in a header, not
the command line). func_088FB2B0 (NonMatching) points the same way: in speed
mode the compiler unrolls its `v /= 12` loop by 8 while the original divides once
per pass; `#pragma opt_unroll_loops off` gives the original loop (hypothesis: the
original source turned unrolling off there). The build kept `-O4` then, with
`#pragma optimize_for_size off` at the top of each unit that needs the speed setting.

**Census of 2026-12-27**, every unit compiled with each setting (14,705 units with code):
2,104 give the original code only with the speed setting, 73 only with the size setting,
1 with neither, 12,525 with both. So the figure of 23 functions above no longer says
much: hypothesis, the game was built for speed and the few exceptions are written in
a form that is not the original one. For it:

- the byte-wise clear was not a function of the game. `T v = { 0 };` on a local gives the
  same loop from the compiler itself (a test of the address, one byte per pass, never
  unrolled) and the 12 units that used the helper or a copy of it now match with the speed setting.
- a pointer or an offset moved by hand (`p += 0x14`, `off += 4`) is what the size setting needs
  to give the code that `base->array[i]` gives with the speed setting.

Against it, 59 units needed an exception when the build changed: 34 the loops not unrolled, 26
the size setting. Most were a form of ours that was not the original one (2026-12-27).

A loop is not unrolled when its counter is the first thing that moves in the body. The copy of a
packet in the display list (`submit`, 29 units) reads the word, moves the counter, then writes:

    while (i < n) {
        u32 w = *src;

        i++;
        src++;
        *list->unk80198 = w;
        list->unk80198++;
    }

The sign in the original: `addiu i, i, 1` between the load and the store. The same order gives the
clear of a few units (`n--; *q = 0; q++;`), the sum of func_088C0420 and the copy of func_088633CC
without a pragma. 8 units keep `#pragma opt_unroll_loops off`: 09C19B10, 09A604F0, 08821924,
0885D300, 088A243C, 088B85CC, 088B8A58, 0890DC24.

22 of the other 26 match with the speed setting once written in a natural form (2026-12-27).
What they had in common:

- `do { ... i++; p++; } while (i < 6)` was `for (i = 0; i < 6; i++)` on an array of the structure;
- a constant offset behind a cast (`((s16 *)p)[0x114 / 2]`, `*(s16 *)((char *)r + 0x14)`) is taken
  out of the loop as an address of its own; the field `p->unk114` is not. An address computed in
  the original loop at each pass is the sign of a real field;
- the same for a list handed to a helper by its address: the helper takes the owner;
- one counter used for two loops in place of two (func_09C2BF00).

Four are left: func_09C55C68, func_08838894 (two addresses taken out of the loop), func_0885F848
and func_0885FC9C (the walk of a tree, whose last loop is not rotated in the original).

Third-party sources that are kept unmodified cannot carry the pragma: their
directory gets `-O4,p` from `[compiler.dir_flags]` of `decomp.toml`, which gives the
same code as the pragma (checked on `jdapimin.c` of the IJG JPEG library: 6 functions
byte for byte with either). `-opt speed` is not accepted by this driver although its
help names it.

The socket functions of 0x088AA370-0x088AAE10 match only with `#pragma
opt_rebuildconditionals off` for three of them (func_088AA520, func_088AA83C,
func_088AAC80); the others there match with or without it. Across the 27
NonMatching units, the pragma changes only func_088415D0 (89.9 % to 95.6 %) and
func_088A8E3C (99.0 % to 98.3 %). Hypothesis: that source file was built with
the option off (pragma or command line), like the unrolling setting above.
The text functions func_08892708 and func_08894F7C (0x0889) need it too,
together with the speed setting: there it keeps a 0/1 `if (x == K)` result
as branches instead of `xori`/`sltiu`.

`#pragma no_branch_likely on` exists (string in the 3.0.1 build 219 executable):
it turns every `beql`/`bnel` of the function into a plain branch and a `nop`, and
applies to the whole function (switching it mid-function has no effect). No unit
needs it so far (func_0884F190 needs `beqz` at one place and `beql` at another).
`#pragma opt_propagation off` (copy propagation) is used by func_0884424C and
func_088DC1F0.

mwccpsp calls `__extendsfdf2`, `__muldf3`, `__adddf3` and `__truncdfsf2` for
`(double) f`, `d * d`, `d + d` and `(float) d`; func_088A7E44 calls 0x08905294,
0x08905B10, 0x08905AA4 and 0x089066E0 at those places, so these addresses carry the
names (config/ULES01213/symbol_addrs.txt). They sit in the region labelled "VFPU
code (unidentified)" in notes/SPLITS.md, which therefore also holds the soft-float
library.

## VFPU in `asm` blocks (2026-11-17)

mwccpsp_3.0.1_219 assembles VFPU mnemonics inside an `asm { }` block, with C
pointer locals as base registers:

```c
static inline float sin_vfpu(float x) {
    float r;
    float *px = &x;
    float *pr = &r;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}
```

Matrix registers keep their name: `vmidt.q M000` and `vmidt.q E000` (the
transposed view) assemble to different words; func_088CAA00 needs `E000`
(0xF38380A0), as spimdisasm prints it.

The object holds the same words as func_088429EC at 0x08842A5C-0x08842A6C
(`lv.s` 0xC8400000, `vcst.s` 0xD0650020, `vmul.s` 0x64200000, `vsin.s`
0xD0120001, `sv.s` 0xE8410000), with the same frame shape: the operand stored
to one stack slot, both slot addresses taken first, the result read back with
`lwc1`. `src/unit_088429EC.c` and `src/unit_08841100.cpp` (two sines in one
function) match this way. So VFPU code no longer has to stay in assembly: write
it as an inline helper with an `asm` block. `lv.q` / `sv.q` with pointer
locals are checked too (func_088CE5D4, func_088CEE68), and so are `vrot.q`
with its `[C,0,-S,0]` operand, `vidt.q`, `vmmul.t`, `vtfm3.t` and `vadd.t`
(func_088D28DC, func_088D2B90). What spimdisasm prints as
`vcst.t R203, INVALID_0` (0xD060802B) is written `vcst.t R203, 0`; `.word`
is accepted too. Not checked yet: VFPU register allocation across several
blocks.

Branches work in a block (2026-11-20, func_088D2E18): `bvt 4, label`,
`bvtl`, `bvfl` and `b label` with labels local to the block, also when the
helper is inlined twice. The assembler then adds a `nop` after each branch
unless the block starts with `.set noreorder`; with it the next instruction
is the delay slot, as in the original arc tangent. The `nop` after
`vcmp.s ez` in the normalization is written out (func_088D3ADC).
`vcmp` always takes both operands (`vcmp.s ez, S000, S000`,
`vcmp.p es, C000, C000`). `vpfxd` takes bracketed ranges,
`vpfxd [-1:1],[-1:1],[-1:1],[-1:1]` (0xDE0000FF) and `[0:1]` x4
(0xDE000055); no accepted syntax was found for `vpfxs` / `vpfxt`, a partial
`vpfxd` or `vfim.s` with a negative value, so those are `.word`. Also
checked: `vsub.t`, `vscl.t`, `vdot.t`, `vcrsp.t`, `vrsq.s`, `vrcp.s`,
`vsqrt.s`, `vasin.s`, `vsgn`, `vocp.s`, `vone.s`, `vzero.s`, `vi2f.s`,
`vcmovt.s`, `vdiv.t`, `vneg.t`, `vfad.t`, `vmmul.q`, `vmmov.q`, `vmidt.q`,
`vrot.q` with `[C,S,0,0]`, `[-S,C,0,0]`, `[0,C,S,0]`, `[0,-S,C,0]`.

The phase before such a sine is `K * (float) phase` in the original, with the
constant loaded after the conversion. `ang = phase; ang = K * (float) ang;`
gives it: with a plain `ang` the compiler swaps the `mul.s` operands, with
the conversion inside the product it loads the constant first.

Also checked (2026-11-20, func_088CF2C8): `vsin.t`, `vcos.t`, `vneg.s`,
`vadd.s`, `vsub.s`, `vmul.s` on any register, and a `nop` written inside a
block.

## Inlining depth (2026-11-20)

func_088CF2C8 (0x160C) has ten rotations, each two inline levels deep: a
helper with its own matrix (`Mtx m; mtx_identity(&m); rot_x(&m, ang);
mtx_mul3(mtx, &m, mtx);`) calling the rotation block. With the build flags
alone the compiler inlines the first level and leaves `rot_x` / `rot_y` /
`rot_z` as calls (74 %); the helpers one level deep (sine, vector set) are
inlined. Any of these gives the original code, 100 %:

- `#pragma inline_depth(2)` (also 3, 4, 8) or `#pragma inline_bottom_up on`
  in the file;
- `-inline level=2` (or `level=8`) or `-inline bottomup` on the command line.

`inline_depth(smart)`, `auto_inline on`, `inline_max_size`,
`inline_max_total_size`, `-inline on` / `all` / `auto` / `deferred` do not.

Second witness (2026-11-21): func_08901814 has a chain of inline helpers
three levels deep (compare, search, data pointer). Without a setting it
scores 25.1 %; `-inline level=2` 46.6 % (one call left); `-inline level=3`,
`level=8` and `-inline bottomup` 100 %. So `level=2` is ruled out; nothing
separates `bottomup` from `level=3` or more yet.

The build flags now carry `-inline bottomup` ([compiler] of decomp.toml) and
the two units have no inlining pragma: `BOOT.BIN: OK`, report without a
regression (1970 functions, no NonMatching unit changed). The choice of
`bottomup` over `level=3` is not proven; a function whose inline chain is
deeper than the level would tell them apart.

### Copies of the inline functions, and `dont_inline` (2026-12-28)

The compiler makes a copy of an inline function that is called and not put in line, after the functions that call it. Two
forms give a call:

- the inline function is declared before its caller and defined after it: the call stays, and the copies follow the order of
  the definitions, after the last function of the unit;
- `#pragma dont_inline on` around the caller: each copy comes after the first function that calls it, in the reverse order
  of the calls.

Search over all the modules for runs of small functions after their caller, called by no function before it. Two
groups have the same code everywhere: five rotations of a matrix (44, 44, 44, 6 and 20 instructions; 10 places) and a square
root with an arc tangent (10 and 91; 11 places). Of the 13 places that had one unit for each function, 11 are now written with the
first form and one common header for each group (`unk_mtx_rotate.h`, `unk_atan2.h`): same code, 37 units fewer. The two
others (`func_09AB9070_game_task`, `func_09B948F0_game_task`) give the same code too, but objdiff does not compare the jump
tables of their unit any more once it has several functions: left as they were. The other 8 places are inside units with
more functions after them, and keep their own definitions. Short runs alone prove nothing: runs
in the order of the calls are more frequent than in the reverse one.

`func_088DC40C` (`BOOT.BIN`), `func_09ADB7E0_lobby_task` and `func_09AB3FE8_game_task` build the nodes of a skeleton, and are
followed by the small functions that they call; the first two use the first form. `func_09AB3FE8_game_task` shares them with
`func_09AB4368_game_task`, and its copies lie between the two: only the pragma gives that order, with
`func_09AB4308_game_task` (a constructor with the one of its base inside). It is the only unit with an inlining pragma. Which
of the two forms the original had is not known.

### No RTTI (2026-12-25)

The first word of the virtual tables of the monsters and of their base classes (`D_089BAB44`, `D_089BBF78`, the 35 tables of
the kinds) is 0. With its default flags the compiler puts the address of the type (`__RTTI__<class>`) there; with `-RTTI off`
the word is 0. The build flags carry it since: every object keeps its code.

## Variable arguments (2026-11-22)

mwccpsp 3.0.1 ships no `stdarg.h`. Its executable holds the names
`__builtin_next_arg` and `__builtin_args_info`, and the game's variadic
functions (func_0889134C, func_08891474, func_088915B0, func_08891700,
func_0889183C, func_08892004, func_088920A8, func_08892148) match only with
`va_start` built from them (`include/libc/stdarg.h`, not the original
header):

- the prologue of a variadic function stores the unnamed argument registers
  (up to `$t3`) at the top of its frame;
- `__builtin_next_arg(last)` is the address just past that save area; it
  needs the last named parameter (`0` is refused);
- `__builtin_args_info(2)` is the number of named integer register
  arguments, emitted as `li vX, N` and tested at run time; `(3)` gives 0
  (probably the float count); 0, 1 and 4-8 stop the compiler with an
  internal error (CodeGen.c line 891);
- `ap = next_arg - (n >= 8 ? 0 : (8 - n) * 4)` gives the original
  `slti v0` / `bnezl`; the reverse test `n < 8 ? ... : 0` gives `slti at` /
  `beqzl`.

Measured by four sub-agents independently; the eight functions match in
the objdiff report.

## Candidates

| Compiler | Where | Status |
|---|---|---|
| `mwccpsp_3.0.1` builds 147 to 219 | decomp.me compiler archive | **matching**: 219 used by the build |
| `mwccpsp_3.0.1` builds 121 to 139 | decomp.me compiler archive | ruled out by the probes |
| `mwcps2` 2.4 / 3.0.x | decomp.me compiler archive | same back end family; not needed so far |

Method: `python tools/psp/compiler_probe.py <probe.c> --cc <mwccpsp.exe> -- <flags>`
on small leaf functions (no VFPU), named `func_<vram>` in the probe file; the tool
compares each one with `BOOT.BIN`, relocated fields masked.

## Open questions

- Build 210 or 219: no matched unit tells them apart yet; rerun the sweep as more
  units match (code that 210 and 219 compile differently is the only test left):
  `py -3.13 tools/common/compiler_sweep.py --compiler "mwccpsp_3.0.1_*"` after a
  full build and `ninja report`.
- Which parts are C++ (two functions proven, see C and C++), and which are C.

GCC 4.1.0 stack slots depend on the host (2026-12-21): the compiler sorts the
stack variables of a function with `qsort` on size and alignment only, so two
variables of the same size can take either order, and glibc (Linux, the CI build)
and the Windows C library order them differently. func_0880D744 with `int ka, kb;`
matched with the Windows compiler and not with the Linux one. A source whose
address-taken locals share a size must not depend on that order: one array or
one struct instead of separate variables.

## Static initialisers of the global objects

A C++ file with a global object whose class has a constructor or a destructor gives, with
Metrowerks, three more pieces: the function `__sinit_<file>` in a section `.init`, its address in
a section `.ctor` (the list the loader of the module goes through), and in `.bss` a record of 12 bytes for
`__register_global_object` (`func_0890C2D8`), followed by the object.

Proof: in the 267 stages, `Unk089C86B4 D_09D63510_stage197;` in the unit of the constructor gives the
15 instructions, the entry and the `.bss` of the module, with the same checksum. The original link
starts `.init` on 0x80 and `.ctor` on 0x10, fills the file to 0x80, and puts each global of `.bss` on 8
bytes, on 16 when its class holds vectors (`section_align` of the module); the zeros between the data and
`.init` are that padding, not data.

The classes with one object, read everywhere through a pointer, have a common base (`include/unk_singleton.h`):
its constructor sets the pointer, its destructor clears it. Proof: the second null test in each destructor,
and the two forms of initialiser, 15 instructions when the constructor is a function of the file and 9, with a
jump to `func_0890C2D8`, when it is inline (demo_sub, game_sub). In `.bss` each file holds the record, the
object, then its pointer. There is one `.init` for each source file, so the `.ctor` list gives the
order of the files that have such an object. The compiler also writes the destructor of the base out of line,
used by nothing: `compile.py --unused-function` leaves it out, as the original linker did.

A static object with many members that have inline constructors shows more: past some size, the compiler calls these
constructors, and writes them after the functions of the file, from the last member to the first, then the one of the base.
0x09A7C4E8-0x09A7C818 of lobby_task is in that order, so its destructor and the 16 constructors after it are one file.

Two forms seen in `.init` of game_task: the three loops of a constructor have the registers of the original only
when each one declares its counter; and `(0, 0, 0.0f)`, in parentheses, as the last row of a table whose other rows are in
braces, is a comma expression: its float is converted to `short` at run time (four tables of unit_09B549E0).

BOOT.BIN has seven of them. Two are not objects: data that needs a computation at the start. An address cut in the two halves
of a GE command (`0x01000000 | (u32)p & 0xFFFFFF`, unit_08859224) is written there, and so are pointers to members in a table:
the compiler keeps each one as a constant of 12 bytes just before the record and copies it (54 records of unit_088CC828, 1,297
instructions). The main object (0x08A8C500, unit_08897ED8) has the same order as in lobby_task:
0x08897ED8-0x08898530 is one file.

The compiler writes the inline constructors and destructors of the members right after the first function that uses them: the three
functions at 0x08816AE4-0x08816B6C, between a constructor and its destructor, come out by themselves (the destructor of the heap member,
then the destructor and the constructor of the elements of an array). So these small functions show the bounds of a file.

The classes of the file loader give two more signs. The fields of a base stop where its functions stop reading: those of
Unk089BAC20 end at 0x29320, rounded up to 64 bytes, and those of Unk089BAAA8 start at 0x29340. And a function that returns `bool`
(func_0884E7FC, func_0884E858) matches with `return a && b;` and `if (f())`, where C needed `!(f() != 0) == 0`.

In the split: segment types `.init`, `.ctor` and `.bss` (and `fill` for the padding) with the name of the C++ unit
(`tools/psp/splat_ext`, `extensions_path`), both sections in `section_order`.

## Virtual tables (2026-12-27)

The compiler writes the table of a class (`__vt__<class>`) in a read-only section of its own, `.vtables`, in every object that
needs it; the copy of an object that defines the first virtual function that is not inline is global, the others are weak.
In BOOT.BIN they come right after the `.ctor` list, 0x089BAA6C-0x089CBA70, and their order is that of a link of the whole game
where each table stays with its unit: the 28 tables of BOOT.BIN in the order of the code of their units, then those of
edit_task, lobby_task, game_task, game_sub, the em overlays and the stages, module after module. When one object holds
several (unit_088614DC: the classes Unk089BAB18, UnkObj_A_80, Unk089BAB34), the order of the compiler is that of the game.
A slot that is 0 is a pure virtual function (UnkObj_A::vfunc_38, three of Unk089BACBC).

In the split: segment type `.vtables` (`tools/psp/splat_ext`) with the name of the C++ unit; the fourth word of a line of
config/ULES01213/member_symbols.txt names the unit whose copy stays.

The 499 tables of the overlays (0x089BAEFC-0x089CBA6C) come from their C++ units too. Their code is in the overlay and
the tables are in BOOT.BIN: `tools/psp/detached.py` makes, from the object of the unit and the linked overlay, an object
with the `.vtables` section alone (`<unit>.vtables.o`), and splat.boot.yaml lists these objects by address. A group of
overlays has its own copy of the tables of the shared base classes: the member_symbols file of the module names the unit
that holds the copy. The order in a module is not always that of the addresses of the units: the ten monsters of game_task
(destructors 09AB46F0-09AB4AB0) have their tables in descending order.

Two tables stay data, D_089BAEDC and D_089BAEEC (unit_089BAEDC): their first word is not zero (RTTI), so they are of the
runtime library.

## Walks over the arrays of one global object (2026-12-28)

The network code keeps its state in two objects, D_09A2851C (0x1C740 bytes) and D_09A1FDE0 (0x873C bytes): each is cleared
by one `memset` of that size (func_088B0A58), and the arrays in it follow each other without a gap (0x80 records of 0x33C
bytes at 0x1C60, 11 of 0x28 at 0x1BA60, 16 of 0xA8 at 0x1BC18). What the code shows of them:

- `for (i = 0; i < 4; i++) f(&obj.arr[i])` gives a pointer to the start of the object that moves by the size of a record,
  with the offset of the array in each access (`addiu a0,s0,0xE48`). A `p = obj; do { ... p += 0xC8 } while` is the
  decompiler's view of it.
- When the loop starts with the address of the array itself, the source has a pointer to the records
  (`r = obj.arr; for (...; i++, r++)`): func_088AF7E0, func_088B6768.
- Two loops in a row use the same `i`; a second variable changes the saved registers (func_088B65FC, func_088B34AC,
  func_088B7AF4).
- An address computed again from the start of the object after a test is a plain store in the element:
  `obj.arr[i] = *arg0`. With the real type of the record the code is the original one, with a cast to a block of words of
  the same size it has one more instruction (func_088B65FC).
- A second array filled in the same loop has its own index (`buf[k] = ...; k++`), not a pointer (func_088B2D74, func_088B3F60).

## Copy of an object member by member (2026-12-28)

The record of a console (0xC8 bytes) is copied one member after the other, never as a block: that is the code of an inlined
`operator=`, and `copy = D_09A2887C;` gives the same instructions once its parts have one (func_088B0FF8, func_088B27C8,
func_088B4D78, func_088B5FC8, func_088B3778). The operators generated by the compiler copy a small part by words or
floats; the original copies its bytes in a loop, which needs the cast of that part to a structure of bytes in the operator.
Not explained: func_088B5D3C and func_088B4FAC load the pair of bytes 0x1C/0x1D together, nine words differ with the operator.
