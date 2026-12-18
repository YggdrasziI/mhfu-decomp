# Overlays

`BOOT.BIN` has 300 program headers: one PT_LOAD (the executable), then 299 empty
slots (type 0, file size 0) whose section headers name the overlays. Each overlay
section `<name>.ovl` has a matching relocation section `.rel<name>.ovl`, also empty in
this file. The code of the overlays is loaded at run time from `DATA.BIN`.

| Load address | Count | Sections |
|---|---|---|
| 0x09A5F200 | 12 | `demo_task`, `edit_task`, `movie_task`, `install_task`, `arcade_task`, `show_select_task`, `lobby_task`, `download_task`, `gallery_task`, `game_task`, `option_task`, `cont_task` (`.ovl`) |
| 0x09C19000 | 2 | `demo_sub.ovl`, `game_sub.ovl` |
| 0x09D1A180 | 17 | `em01`, `em02`, `em07`, `em14`, `em15`, `em17`, `em20`, `em21`, `em33`, `em40`, `em54`, `em55`, `em58`, `em59`, `em75`, `em82`, `em83` (`.ovl`) |
| 0x09D63000 | 267 | `stage000.ovl` ... `stage266.ovl` |
| 0x09D65400 | 1 | `debug.elf` |

Program header memory sizes give the size reserved for each overlay (from
`tools/psp/prx_info.py`).

## `DATA.BIN` (ULES01213)

`PSP_GAME/USRDIR/DATA.BIN`, 772732928 bytes (377311 sectors of 0x800), SHA-1
`256f5b881b6e4a8a8473f8810b70b43fdb7d17c5`. `tools/extract.py` copies it to
`orig/ULES01213/`, `tools/overlays.py` decrypts it and extracts the overlays.
Everything here comes from the game's loader, all of it matched in `src/`:

- `func_0884F86C` returns the path `disc0:/PSP_GAME/USRDIR/DATA.BIN` (D_0899A1DC).
  `func_0884D878` opens it, reads 0x6808 bytes, seeds the cipher with 0
  (`func_0884EC3C`) and decrypts them (`func_0884EA1C`), then reads and decrypts the
  next 0x1968 bytes with the same cipher state. It keeps the file size from
  `sceIoGetstat`.
- Cipher: `func_0884EA1C` maps each byte through the 256-byte table D_0899A018, then
  XORs each little-endian word with `func_0884ECAC`: two Lehmer generators,
  a = a * 0x7F8D % 65521 and b = b * 0x2345 % 65497, value (b << 16) + a. The seed
  gives a (low 16 bits) and b (high 16 bits); a zero half becomes 0x7F8D or 0x2345
  (`func_0884EC3C`).
- `func_0884E998` seeds the cipher with `pos >> 11` (the sector number of the read)
  when byte +0x19 of the request is set, and decrypts the buffer.
- First block: 6658 u32 start sectors, increasing; the last one is 0x5C1DF, the
  sector count of the file. File i spans sectors t[i] to t[i + 1]: 6657 files. With
  the sector number as seed, the first sector of the files decrypts to known
  formats (PNG, RIFF, `.TMH0.14`, `MWo3`...) for all but a few files (0-11 and
  46-62 stay at 7.9 bits per byte: compressed, or not encrypted; not studied).
- Second block: 813 pairs (file index, byte size): the exact size of some files,
  each within its sector span. The 298 overlays are among them.

## Overlay files

298 files start with `MWo3`. Header, 0x40 bytes, loaded with the file:

| Offset | Content |
|---|---|
| 0x00 | `MWo3` |
| 0x04 | index of the program header (1-298) |
| 0x08 | load address |
| 0x0C | code size |
| 0x10 | data size |
| 0x14 | bss size |
| 0x18, 0x1C | two addresses near the end of the data (meaning not known) |
| 0x20 | name, NUL-padded (`game_task.ovl`) |

Checked by `tools/overlays.py` for each of the 298: the name and load address are
those of the program header named in the header, the size in the second block is
0x40 + code + data, and the memory size of the program header is that size plus the
bss, rounded up to 0x80. `debug.elf` is not in `DATA.BIN`. SHA-1 of the extracted
files: `config/ULES01213/overlays.sha1`.

The code starts at the load address + 0x40. In `game_task.ovl`, 23967 `jal`: 16303
into the overlay itself (from that start), 6659 into the code of `BOOT.BIN`.

| Group | Files | Code | Prologues (`addiu sp, sp, -N`) |
|---|---|---|---|
| `*_task.ovl` | 12 | 0x253EBC | 4225 |
| `*_sub.ovl` | 2 | 0xB7E90 | 1014 |
| `emXX.ovl` | 17 | 0x14AB70 | 2284 |
| `stageNNN.ovl` | 267 | 0x288F0 | 1839 |
| total | 298 | 0x47F1AC (about 4.7 MB) | 9362 |

The magic `MWo3` suggests a Metrowerks overlay format (hypothesis, not checked
against the compiler).

## Build

An overlay is one module of `decomp.toml` (`[modules.<name>]`, file
`overlays/<name>.ovl`) with its splat config `config/<version>/splat.<name>.yaml`,
both written by `py -3.13 tools/overlays.py --add <name>...` (with the build.sha1
line);
`tools/configure.py` builds only the modules a version has a config for. The
config is one `code` segment at the load address: the header as `bin` (linked
first, `linker_section_order: .text`), the 0x40 bytes of padding before the code
and before the data as `pad`, the code as `asm`, the data, then the bss. The
BOOT.BIN symbol files name the functions it calls (`symbol_name_format_no_rom:
$VRAM` names the others `func_08890144` as in BOOT.BIN). The overlay's own symbols
carry its name (`symbol_name_format: $VRAM_$SEG`: `func_09A5F280_movie_task`):
overlays of one slot share addresses, and the tools key functions by name. The rebuilt file is checked
by `config/<version>/build.sha1`.
Functions splat cannot see (reached only through a pointer, such as the thread
entries of demo_sub passed to `sceKernelCreateThread`) are named in a symbol file
of that overlay alone, `config/<version>/symbol_addrs.<name>.txt`, listed in its
yaml: overlays of one slot share addresses, so these names cannot go to
`symbol_addrs.txt`.

Every function of the overlays starts on an 8-byte boundary (the 23 functions of
cont_task, option_task, gallery_task and demo_task, against 24 of the 192 BOOT.BIN
functions still in assembly), with a zero word before it when the previous one ends
on 4; so does every switch jump table (the 7 of these overlays: 0x09A61D00,
0x09A61D20, 0x09A61D48, 0x09A61D68 and 0x09A61D80 of demo_task, with zero words at
0x09A61D1C, 0x09A61D44 and 0x09A61D64). mwccpsp has no option for it and writes
4-aligned `.text` and `.rodata` sections (one per function, one per table), so it
is taken as a setting of the original overlay link: `section_align = { ".text" = 8,
".rodata" = 8 }` in the module's block of decomp.toml makes
`tools/psp/compile.py --section-align` align those sections of its C objects
(option_task rebuilds byte for byte with 10 units in C).

Sources of an overlay go to `src/overlays/<name>/`: the progress card gives each
overlay a row of its own (`[progress]` of decomp.toml), out of the BOOT.BIN
regions. The data outside the overlay that its C units use (BOOT.BIN globals, the
`*_sub.ovl` area) get their names from splat: the global range of the overlay
configs (`global_vram_start`/`global_vram_end`, 0x08800000-0x0A000000) makes it
name every address it loads there (`D_089CC438`, as in BOOT.BIN) instead of writing
numbers, and list them in the module's `undefined_syms_auto` file for ld.
`ld -R boot.elf` is not used: BOOT.BIN names words of the overlay area
(D_09A5F200, D_09A5F280), which would clash with the overlays' own symbols.
`tools/psp/prototypes.py` reads every source of `src/` and the code of every module
built for the version; it reads the overlay functions (names with the `_<module>`
suffix) since 2026-12-15.

| Overlay | Since | Contents | Result |
|---|---|---|---|
| `movie_task.ovl` | 2026-11-29 | 3 functions (state machines, pointers to member functions): all in C, `src/overlays/movie_task/unit_09A5F280.c` (100 %) | `build/ULES01213/overlays/movie_task.ovl: OK` |
| `cont_task.ovl` | 2026-11-29 | 2 functions, all in C (`src/overlays/cont_task/`, one unit each, 100 %) | OK |
| `option_task.ovl` | 2026-11-29 | 10 functions, all in C (`src/overlays/option_task/`, 100 %) | OK |
| `gallery_task.ovl` | 2026-11-29 | 8 functions, all in C (`src/overlays/gallery_task/`, 100 %) | OK |
| `demo_task.ovl` | 2026-11-29 | 13 functions: 12 in C (`src/overlays/demo_task/`, 100 %), func_09A609F0_demo_task NonMatching (99.58 %, in assembly) | OK |
| `demo_sub.ovl` | 2026-11-29 | 22 functions (0x09C19080-0x09C1AE10): 21 in C (`src/overlays/demo_sub/`, one unit each, 100 %), func_09C19440_demo_sub NonMatching (97.91 %, in assembly). The `*_task` overlays built so far call it: their calls into 0x09C19000-0x09C1AE10 (func_09C19440, func_09C1A248...) land on prologues of demo_sub, not of game_sub (same load address, 27 of 1908 code words in common); BOOT.BIN's calls to func_09C19080 (`func_09C19080(D_09CFB798, 1)`, an address of game_sub's data) are for game_sub | OK |
| `game_sub.ovl` | 2026-11-29 | 1190 functions (splat); 1188 in C (`src/overlays/game_sub/`, one unit each but unit_09C9F6D8 (eleven functions, 0x09C9F6D8-0x09CA52B8: func_09CA4EC0_game_sub matches only with func_09CA2570_game_sub and func_09CA2598_game_sub static in its file, and func_09C9F6D8_game_sub calls them too), 100 %): the compiler probe (4) and region batches over 0x09C19080-0x09CA6AC0 and 0x09CA6BC8-0x09CCF100 (end of text) and seventeen functions of the same shape further on (0x09C7ACE8-0x09CA6AC0), less func_09C41E58_game_sub and func_09C55C68_game_sub (NonMatching) (func_09C1F628_game_sub owns D_09CD0568_game_sub, a pointer to member whose target is named through `config/ULES01213/game_sub.aliases.ld`; func_09C56ED8_game_sub owns 0x09CE54B0-0x09CE54BC, a pointer to a virtual member {0, 0x1C, 0} with no relocation; func_09C57528_game_sub, func_09C57960_game_sub, func_09C58588_game_sub (four) and func_09C58800_game_sub own the same kind of constants at 0x09CE54C0-0x09CE5554, each 8-aligned by `section_align`; so do func_09C5A640_game_sub (two), func_09C5AA50_game_sub, func_09C5B020_game_sub (two) and func_09C5B1C0_game_sub at 0x09CE55E8-0x09CE5614 and 0x09CE6370-0x09CE639C; func_09C5D138_game_sub, func_09C5D9E8_game_sub (sixteen), func_09C600B8_game_sub (two) and func_09C60310_game_sub (two) at 0x09CE6EA8-0x09CE6FB4 and 0x09CE7DF0-0x09CE7E2C; func_09C61D58_game_sub (two) and func_09C62F48_game_sub (three) at 0x09CE9150-0x09CE919C; func_09C65C50_game_sub (three) and func_09C660A0_game_sub (two) at 0x09CE9280-0x09CE92CC; func_09C67AB8_game_sub (one) and func_09C67DE8_game_sub (two) at 0x09CE9610-0x09CE963C; func_09C692D8_game_sub (two) and func_09C693F8_game_sub (two) at 0x09CE9AD8-0x09CE9B14; func_09C69F98_game_sub (one) at 0x09CE9CD0-0x09CE9CDC; func_09C6B060_game_sub, func_09C6B108_game_sub (two) and func_09C6B268_game_sub at 0x09CE9CE0-0x09CE9D1C; func_09C6C190_game_sub (four), func_09C6C388_game_sub, func_09C6C638_game_sub (three) and func_09C6C878_game_sub (two) at 0x09CE9E80-0x09CE9F1C; func_09C6D640_game_sub (four), func_09C6D7F0_game_sub, func_09C6DB38_game_sub (four), func_09C6DD10_game_sub (three), func_09C6E2D8_game_sub (three) and func_09C6E5D8_game_sub at 0x09CE9F20-0x09CEA01C; func_09C709F0_game_sub and func_09C71328_game_sub (two) at 0x09CEB150-0x09CEB17C; func_09C766E0_game_sub (two), func_09C76838_game_sub, func_09C76990_game_sub, func_09C771A8_game_sub (five) and func_09C78C78_game_sub (two) at 0x09CEBAB8-0x09CEBB64; func_09C79F58_game_sub and func_09C7A3B0_game_sub (three) at 0x09CEC1B8-0x09CEC1F4, func_09C7CE40_game_sub (two) and func_09C7D418_game_sub (four) at 0x09CEC6B8-0x09CEC714; func_09C7F6D8_game_sub (two floats, three), func_09C813C0_game_sub (two), func_09C84BD8_game_sub (three) and func_09C85030_game_sub (two) at 0x09CEDA38-0x09CEDAE4; func_09C85D80_game_sub (three), func_09C867C0_game_sub (two), func_09C88848_game_sub (four), func_09C88A10_game_sub, func_09C88C98_game_sub (three) and func_09C890F0_game_sub (two) at 0x09CEEE70-0x09CEEF5C; func_09C89CE8_game_sub, func_09C89D88_game_sub (two) and func_09C89EE8_game_sub (five) at 0x09CEF2C8-0x09CEF344; func_09C8C990_game_sub and func_09C8E398_game_sub (two) at 0x09CF23D8-0x09CF2404; func_09C918C8_game_sub, func_09C91988_game_sub (two), func_09C91FE0_game_sub, func_09C92B98_game_sub (two) and func_09C930C0_game_sub (eight) at 0x09CF2408-0x09CF252C; func_09C94BF0_game_sub (two), func_09C95388_game_sub, func_09C97368_game_sub, func_09C97440_game_sub and func_09C975F8_game_sub (five) at 0x09CF2550-0x09CF25EC; func_09C98818_game_sub, func_09C98900_game_sub and func_09C990A8_game_sub (four) at 0x09CF33E8-0x09CF3444, func_09C9A2C8_game_sub (two) at 0x09CF3460-0x09CF347C, func_09C9AAB0_game_sub (two) and func_09C9B4C0_game_sub (two) at 0x09CF3650-0x09CF368C (the zero words after each run kept as data), func_09C9C1D0_game_sub (two), func_09C9F0B8_game_sub, func_09C9F1C8_game_sub and func_09C9F6D8_game_sub (eight) at 0x09CF5E98-0x09CF5F54, func_09CA7038_game_sub (two), func_09CA79F0_game_sub (two, after its static local vector) and func_09CA7BC8_game_sub at 0x09CF5F98-0x09CF5FFC, func_09CA9170_game_sub (two) and func_09CAA7C8_game_sub (seven) at 0x09CF67B8-0x09CF6844, nine pointers to virtual members {0, 0x24, 0} of func_09CACF28_game_sub, func_09CAD0F8_game_sub, func_09CAD878_game_sub, func_09CADA50_game_sub, func_09CADC38_game_sub, func_09CADE18_game_sub, func_09CAE000_game_sub, func_09CAE598_game_sub and func_09CAEB30_game_sub at 0x09CF6858-0x09CF6954 and of func_09CAED10_game_sub, func_09CAF290_game_sub, func_09CAFFA0_game_sub, func_09CB0A00_game_sub ({0, 0x20, 0}) and func_09CB0D70_game_sub at 0x09CF6958-0x09CF6AFC and func_09CB1710_game_sub ({0, 0x20, 0}) at 0x09CF6B00, func_09CB1790_game_sub (four) at 0x09CF6B10-0x09CF6B4C, func_09CB30B8_game_sub ({0, 0x24, 0} and {0, 0x20, 0}) at 0x09CF8050-0x09CF806C and func_09CB6980_game_sub (the same two) at 0x09CF8138-0x09CF8154, func_09CB4458_game_sub (six {0, 0x24, 0}) at 0x09CF8070-0x09CF80CC, func_09CB8808_game_sub and func_09CB8898_game_sub at 0x09CF8158 and 0x09CF8168, func_09CB8EA8_game_sub, func_09CB8F28_game_sub and func_09CB9B38_game_sub at 0x09CF8488, 0x09CF8498 and 0x09CF84A8, func_09CB9EE8_game_sub (two) at 0x09CF84B8-0x09CF84D4, and one each for func_09CBA9E8, func_09CBAA70, func_09CBA4E0, func_09CBB070, func_09CBB0F8 and func_09CBAC28 (_game_sub) at 0x09CF84D8-0x09CF8534, and one each for ten functions of 0x09CBB470-0x09CBC300 at 0x09CF8538-0x09CF85E4, two of them ({0, -1, func_09CBBCA8_game_sub}, units 09CBBC18 and 09CBBD58) aliased in `game_sub.aliases.ld`, and one each for nine functions of 0x09CBC6E8-0x09CBE5D8 at 0x09CF85E8-0x09CF8674 and for ten functions of 0x09CBE7F0-0x09CBFCF8 at 0x09CF8778-0x09CF8834 and for eight functions of 0x09CBFEE0-0x09CC21F8 at 0x09CF8808-0x09CF8854 and 0x09CF8CD0-0x09CF8D2C and for ten functions of 0x09CC2660-0x09CC3B28 at 0x09CF8D00-0x09CF8DBC and for ten functions of 0x09CC3BA8-0x09CC4FB8 at 0x09CF8DA0-0x09CF8E1C and 0x09CF8E80-0x09CF8EAC and for eleven functions of 0x09CC5898-0x09CC7080 at 0x09CF8EB0-0x09CF8F5C and for thirteen functions of 0x09CC7378-0x09CC9408 at 0x09CF8F60-0x09CF9044 and for nine functions of 0x09CC94C8-0x09CCA958 at 0x09CF9028-0x09CF90D4 and for twelve functions of 0x09CCAD18-0x09CCCDE0 at 0x09CF90D8-0x09CF91C4 and for eleven functions of 0x09CCCFD0-0x09CCDFD8 at 0x09CF9188-0x09CF9264 and for six functions of 0x09CCE060-0x09CCEC50 at 0x09CF9238-0x09CF92A4 (the words between them kept as data), thirty-four of them pointers to non-virtual members whose targets are named through `config/ULES01213/game_sub.aliases.ld`); the rest in assembly. Jump tables at 0x09CF9300 (15 words and a zero word), 0x09CF9340, 0x09CF9360, 0x09CF9380 and 0x09CF93A0 (two of 10 words), 0x09CF9400 and 0x09CF9418 (6 words each), 0x09CF9438 (10 words), 0x09CF9470 (36 words, func_09C24730_game_sub, which also owns the initialised local arrays at 0x09CD0658-0x09CD06A0), 0x09CF9500 (36 words), 0x09CF9590 (17 words) and 0x09CF95D8 (9 words), each followed by a zero word kept as data, 0x09CF9600 (38 words), 0x09CF9698 (8 words) and 0x09CF9888 and 0x09CF98B8 (11 words and a zero word each), 0x09CF98E8 and 0x09CF9920 (13 words and a zero word each) and 0x09CF9958 (9 words and a zero word), then 0x09CF9980-0x09CF9A78 (five tables of func_09C5BC20_game_sub, func_09C5D138_game_sub and func_09C5D9E8_game_sub) and 0x09CF9A98-0x09CF9BBC (six tables of func_09C611A0_game_sub, func_09C61D58_game_sub and func_09C62F48_game_sub, then a zero word kept as data) and 0x09CF9BC0-0x09CF9C94 (seven tables of func_09C64BD0_game_sub, func_09C64D10_game_sub (two), func_09C659B0_game_sub, func_09C660A0_game_sub, func_09C67448_game_sub and func_09C67AB8_game_sub; the zero word at 0x09CF9C64 kept as data) and 0x09CF9C98 (7 words, func_09C6C030_game_sub) and 0x09CF9CB8-0x09CFA080 (nine tables of func_09C6F720_game_sub, func_09C709F0_game_sub, func_09C71328_game_sub, func_09C729F0_game_sub (two each) and func_09C74D48_game_sub; the zero words after each pair kept as data) and 0x09CFA080-0x09CFA6E0 (twenty-one tables of func_09C7F6D8_game_sub, func_09C813C0_game_sub (three), func_09C829F0_game_sub, func_09C7B358_game_sub, func_09C7BF28_game_sub, func_09C7CE40_game_sub (two), func_09C7D418_game_sub (two), func_09C75A78_game_sub, func_09C76990_game_sub, func_09C771A8_game_sub (four), func_09C79660_game_sub (two), func_09C79F58_game_sub and func_09C7A3B0_game_sub) and 0x09CFA6E0-0x09CFA7D8 (five tables of func_09C85D80_game_sub, func_09C867C0_game_sub (two), func_09C87638_game_sub and func_09C897E8_game_sub; the zero word at 0x09CFA714 kept as data) and 0x09CFA7D8-0x09CFAB40 (six tables of func_09C8AD98_game_sub, func_09C8C990_game_sub, func_09C8E398_game_sub (two) and func_09C8FD00_game_sub (two)) and 0x09CFAB40 (6 words, func_09C930C0_game_sub) and 0x09CFAB58 (8 words, func_09C94EA0_game_sub) and 0x09CFAB78 (9 words, func_09C95D18_game_sub; the zero word at 0x09CFAB9C kept as data) and 0x09CFABA0-0x09CFAC9C (seven tables of func_09C97F48_game_sub (three), func_09C98900_game_sub (three) and func_09C990A8_game_sub, each 8-aligned; the zero word at 0x09CFAC9C kept as data) and 0x09CFACA0-0x09CFB0B8 (nine tables of func_09C9C4A0_game_sub (four), func_09C9F6D8_game_sub (three) and func_09CA3938_game_sub (two)) and 0x09CFB0B8 (9 words, func_09CA58C8_game_sub; the zero word at 0x09CFB0DC kept as data) and 0x09CFB0E0-0x09CFB24C (ten tables of func_09CA8318_game_sub (three), func_09CA8E60_game_sub, func_09CA9170_game_sub (three) and func_09CAA7C8_game_sub (three); the zero word at 0x09CFB24C kept as data) and 0x09CFB250 (7 words, func_09CAC9A8_game_sub; the zero word at 0x09CFB26C kept as data) and 0x09CFB270-0x09CFB310 (four 10-word tables of func_09CB05B0_game_sub, func_09CB0920_game_sub, func_09CB0A00_game_sub and func_09CB0D70_game_sub) and 0x09CFB310-0x09CFB398 (three tables of func_09CB2518_game_sub) and 0x09CFB398-0x09CFB468 (four tables of func_09CB30B8_game_sub) and 0x09CFB468-0x09CFB4D8 (two tables of func_09CB4458_game_sub) and 0x09CFB4D8 (10 words, func_09CB6040_game_sub) and 0x09CFB500 (6 words, func_09CBCBD8_game_sub) and 0x09CFB518 (6 words, func_09CC6668_game_sub) and 0x09CFB530 (6 words, func_09CCC690_game_sub) and 0x09CFB548 (8 words, func_09CCE3B8_game_sub) and 0x09CF9A78 (7 words, func_09C5F860_game_sub) belong to their units; game_sub aligns `.data` on 8 too (`section_align`), and `config/ULES01213/symbol_addrs.game_sub.txt` sizes D_09CD0610_game_sub, D_09CD3258_game_sub, D_09CD37B0_game_sub and D_09CD37D0_game_sub | OK |
| `game_task.ovl` | 2026-11-29 | 3084 functions (splat); 2536 in C (`src/overlays/game_task/`, one unit each but unit_09B0DDC8.cpp (func_09B0DDC8_game_task and the unlabelled func_09B0DE58_game_task, sizes in `config/ULES01213/symbol_addrs.game_task.txt`) and unit_09B60268.cpp (func_09B60268_game_task and the unlabelled func_09B60288_game_task, sized the same way) and unit_09AB3FE8.cpp, which holds the eleven functions 0x09AB3FE8-0x09AB462C because func_09AB42B0_game_task must be static there, and unit_09B21588.cpp, which holds the 56 functions 0x09B21588-0x09B27728 because func_09B217D8_game_task must be static there, and unit_09B592F8.c, which holds the five functions 0x09B592F8-0x09B59960 because func_09B59570_game_task must be static there; 100 %): the compiler probe (4) and region batches 1-109 (0x09A5F280-0x09B65300; with the probe units at 0x09A819D8 and 0x09A8B000, the first 2410 functions but func_09A6E8E0_game_task, func_09A81FC0_game_task, func_09A8BAE0_game_task, func_09AA5EB0_game_task, func_09AA89C8_game_task, func_09ABAA90_game_task, func_09ABBC90_game_task, func_09ABDAD8_game_task, func_09AC8DE0_game_task, func_09AD0A38_game_task, func_09AD0B88_game_task, func_09AD0CF8_game_task, func_09AD10A0_game_task, func_09AD24A0_game_task, func_09AD35A8_game_task, func_09ADAA30_game_task, func_09ADF8A8_game_task, func_09AFEA90_game_task, func_09B07430_game_task, func_09B0F370_game_task and func_09B1E000_game_task; func_09AC8DC8_game_task and 129 functions after 0x09B65300 are clones of functions already in C (12 with other constants), their sources written by `tools/psp/clone_units.py`), the rest in assembly. Units own their data: two float tables of func_09A829E0_game_task at 0x09BB75F0-0x09BB7644 (`.data`, 4 padding bytes between them), the initialised local `s32[3]` of func_09AC2B80_game_task at 0x09BCF170-0x09BCF17C (the zero word after it kept as data), the initialised local vectors of func_09B5D3D8_game_task (two) and func_09B5D970_game_task (one) at 0x09BFB640-0x09BFB670, pointers to members {0, -1, x} at 0x09BB7310-0x09BB73BC and 0x09BCF180 (func_09AC4C30_game_task, the zero word after it kept as data) and to virtual members {0, K, 0} at 0x09BB7B60, 0x09BB7B70, 0x09BB82B0, 0x09BB82C0, 0x09BB82D0, 0x09BB8688 and 0x09BB8810 (the zero word after each kept as data) (their targets named through `config/ULES01213/game_task.aliases.ld`; 0x09BB7380, 0x09BB73A0 and 0x09BB73C0 stay in data pieces, read by hand through their D_ names) and the jump tables at 0x09C0BF80-0x09C0CC3C and 0x09C0CC70-0x09C0CCF4 and 0x09C0CCF8-0x09C0CF8C and 0x09C0CF90-0x09C0CFFC and 0x09C0D000-0x09C0D068 and 0x09C0D138-0x09C0D184 and 0x09C0D188-0x09C0DB00 and 0x09C0DB50-0x09C0DD1C and 0x09C0DD70-0x09C0DE4C and 0x09C0DE50-0x09C0E010 and 0x09C0E060-0x09C0E0DC and 0x09C0E0E0-0x09C0E14C and 0x09C0E150-0x09C0E4F8 and 0x09C0E568-0x09C0FC2C (func_09AB9070_game_task owns three, func_09A75A80_game_task, func_09A9B948_game_task, func_09A9C060_game_task, func_09AE57A8_game_task, func_09AA0D08_game_task, func_09AA83D8_game_task and func_09B14958_game_task own two each, the zero word at 0x09C0E1A4 being the alignment of the second table of func_09B14958_game_task, the zero word at 0x09C0CCC4 being the alignment of the table of func_09AA8750_game_task, the zero word at 0x09C0CB74 being the alignment of the second table of func_09A9B948_game_task; the zero words at 0x09C0C25C, 0x09C0C28C, 0x09C0C444, 0x09C0C564, 0x09C0C58C, 0x09C0C5DC, 0x09C0C5FC, 0x09C0C65C, 0x09C0C6F4, 0x09C0C75C, 0x09C0C7A4, 0x09C0C864, 0x09C0C894, 0x09C0C8C4, 0x09C0C92C, 0x09C0CC3C, 0x09C0CCF4, 0x09C0CF8C, 0x09C0CFFC, 0x09C0D184, 0x09C0D1C4, 0x09C0D2FC, 0x09C0D364, 0x09C0D3CC, 0x09C0D45C, 0x09C0D51C, 0x09C0D5B4, 0x09C0D5D4, 0x09C0D66C, 0x09C0D714, 0x09C0D75C, 0x09C0D794, 0x09C0D7FC, 0x09C0D8CC, 0x09C0D9A4, 0x09C0DAFC, 0x09C0DBD4, 0x09C0DC0C, 0x09C0DC2C, 0x09C0DC5C, 0x09C0DC7C, 0x09C0DCBC, 0x09C0DD1C, 0x09C0DDE4, 0x09C0DE4C, 0x09C0DF3C, 0x09C0DF64, 0x09C0DFEC, 0x09C0E0DC, 0x09C0E0FC, 0x09C0E14C, 0x09C0E184, 0x09C0E214, 0x09C0E2F4, 0x09C0E354, 0x09C0E37C, 0x09C0E39C, 0x09C0E3BC, 0x09C0E3DC, 0x09C0E3FC, 0x09C0E424, 0x09C0E444, 0x09C0E464, 0x09C0E4B4, 0x09C0E65C, 0x09C0FA44, 0x09C0FAEC, 0x09C0FB0C, 0x09C0FB44, 0x09C0FBC4 and 0x09C0FC2C kept as data). func_088901E0 (three units) and func_088AB1A0 (unit_09A61B78) are declared with fewer arguments than their definitions: the original sets only $a0 before those calls (see the unit headers); with game_sub, a full `tools/configure.py` takes about 45 s and `ninja -j 24` about 6 min (with all 298 overlays: about 10 min after a change of `decomp.toml`, `ninja report` about 45 s) | OK |
| `arcade_task.ovl`, `download_task.ovl`, `edit_task.ovl`, `install_task.ovl`, `lobby_task.ovl`, `show_select_task.ovl` | 2026-12-13 | 179 functions in C (arcade 3, download 80, edit 3, install 1, lobby 92): clones of functions already in C, written by `tools/psp/clone_units.py` (`src/overlays/<name>/`, one unit each, 100 %); eight more clones in lobby_task (98-99 %) cut but left in assembly; the rest in assembly | OK |
| `emNN.ovl` (17) | 2026-12-13 | 894 functions in C (`src/overlays/emNN/`, 100 %): 80 of four region batches (one function of each of the larger families shared between monsters), written by hand; the rest clones written by `tools/psp/clone_units.py`; the rest in assembly. The jump tables at 0x09D3B940 (em40, 9 words, func_09D26F30_em40), 0x09D3CAA8 and 0x09D3CAC8 (em20, 8 words each, func_09D230B8_em20 and func_09D23F38_em20), 0x09D3CB58 (em20, 9 words, func_09D27FB0_em20), 0x09D30698 (em02, 8 words, func_09D1E5B0_em02), 0x09D44C40 (em01, 41 words, func_09D28F58_em01), 0x09D305F0 (em14, 8 words, func_09D1E3A0_em14), 0x09D3C958 (em20, 6 words, func_09D20378_em20), 0x09D306B8 (em14, 38 words, func_09D26388_em14), 0x09D2CE70 (em07, 8 words, func_09D1E298_em07) and 0x09D319F0 (em15, 8 words, func_09D1AF60_em15) belong to their units, the zero words after the 9-word ones kept as data. func_09D1CDC8_em40 and func_09D24E30_em20 are declared with one argument in their callers (the original sets only $a0), two in their definitions. em33 is in C but for func_09D1DF00_em33 (NonMatching); func_09D208D8_em33 and func_09D20A40_em33 own two pointers to virtual members each at 0x09D264E0-0x09D2651C, 8-aligned: em33 aligns `.data` on 8 (`section_align`), as game_sub. em07 is all in C, its two largest functions (func_09D1AC70_em07, 0x3628 bytes, and func_09D218C0_em07, 0x2954 bytes, animation-id dispatches) included; func_09D1A2C0_em07 owns the jump tables 0x09D2CE00 (8 words) and 0x09D2CE20 (19 words), func_09D1E350_em07 0x09D2CE90 (7 words), func_09D20A68_em07 0x09D2CF08 (7 words). em55 is all in C, its largest function (func_09D20F80_em55, 0x77D4 bytes, owning the jump table 0x09D2C1C8, 59 words) included; func_09D1A610_em55 owns the jump table 0x09D2BF80 (8 words), func_09D1A8E0_em55 0x09D2BFA0 (21 words), func_09D1A9C0_em55 0x09D2BFF8 (7 words), func_09D1CB48_em55 0x09D2C058 (11 words), func_09D1D198_em55 0x09D2C088 (22 words), func_09D1D600_em55 0x09D2C0E0 (6 words), func_09D1DD58_em55 0x09D2C0F8, 0x09D2C118 (8 words each) and 0x09D2C138 (19 words), func_09D208C8_em55 0x09D2C1A8 (7 words), the zero word after a table of odd length kept as data. em82: func_09D1A428_em82 owns the jump table 0x09D37C80 (8 words), func_09D1C2D0_em82 0x09D37D30 (8 words), func_09D1C6A0_em82 0x09D37D50 (11 words), func_09D1C918_em82 0x09D37D80 (27 words), func_09D1CD68_em82 0x09D37DF0 (63 words), func_09D1F430_em82 0x09D37F58 (27 words), func_09D22830_em82 0x09D38020 (69 words), func_09D25D08_em82 0x09D38178 (25 words), and func_09D24420_em82 its initialised local arrays at 0x09D30D20-0x09D30D38; func_09D28630_em82 0x09D38208 (9 words), func_09D28EE0_em82 0x09D38230 (16 words), func_09D29BD8_em82 0x09D38270 (113 words), func_09D2D588_em82 0x09D38438 (114 words); em82 is all in C but func_09D1B5E8_em82, NonMatching (99.42 %, the +0x29A id-mapping family). em20: func_09D1B500_em20 owns the jump table 0x09D3C610 (8 words), func_09D1B988_em20 0x09D3C630 (16 words), func_09D1BC98_em20 0x09D3C670 (25 words), func_09D1C188_em20 0x09D3C6D8 (62 words), func_09D1C790_em20 0x09D3C808 (41 words), func_09D1EAF8_em20 0x09D3C8B0 (16 words), func_09D1F2B8_em20 0x09D3C8F0 (25 words), func_09D22618_em20 0x09D3C9B0 (62 words), func_09D256F8_em20 0x09D3CAE8 (28 words), func_09D28578_em20 0x09D3CB80 (9 words), func_09D29200_em20 0x09D3CBA8 (9 words) and 0x09D3CBD0 (111 words) in one entry, func_09D2CE08_em20 0x09D3CD90 (111 words); em20 is all in C but func_09D1A318_em20, NonMatching (99.59 %, same family). em14: func_09D1A3B8_em14 is NonMatching (99.88 %, same family); em14 jump tables: func_09D1E468_em14 0x09D30610 (8 words), func_09D1EB38_em14 0x09D30630 (11 words), func_09D24DF8_em14 0x09D30660 (7 words), func_09D250F0_em14 0x09D30680 (7 words), func_09D25BC0_em14 0x09D306A0 (6 words), func_09D265F0_em14 0x09D30750 (11 words), func_09D266D8_em14 0x09D30780 (30 words), func_09D269C8_em14 0x09D307F8 (24 words); em14 is all in C but func_09D1A3B8_em14. em40 jump tables: func_09D1B5A0_em40 0x09D3B710 (8 words), func_09D1B9F8_em40 0x09D3B730 (13 words), func_09D1BC90_em40 0x09D3B768 (25 words), func_09D1BFD0_em40 0x09D3B7D0 (41 words), func_09D1FCA8_em40 0x09D3B8B8 (6 words), func_09D21D60_em40 0x09D3B8D0-0x09D3B918 (three tables of 6 words, one entry), func_09D26568_em40 0x09D3B918 (10 words), func_09D285E8_em40 0x09D3B968 (13 words), func_09D286C0_em40 0x09D3B9A0 (25 words), func_09D28828_em40 0x09D3BA08 (41 words), func_09D28AA0_em40 0x09D3BAB0 (25 words), func_09D2C488_em40 0x09D3BB18 (111 words, its largest function, 0x2A98 bytes, an animation-id dispatch), the zero word after each kept as data; func_09D2F700_em40 owns the pointer to a virtual member {0, 0x20, 0} at 0x09D3B5E8-0x09D3B5F4, 8-aligned: em40 aligns `.data` on 8 (`section_align`), as em33; em21 jump tables: func_09D1A368_em21 0x09D2EF00 (8 words) and 0x09D2EF20 (19 words) in one entry, func_09D1D2F8_em21 0x09D2EF90 (22 words) and 0x09D2EFE8 (8 words) in one entry, func_09D1D980_em21 0x09D2F008 (28 words), func_09D1DD98_em21 0x09D2F078 (13 words), func_09D21B48_em21 0x09D2F0B0 (6 words), func_09D21E80_em21 0x09D2F0C8 (7 words), func_09D24958_em21 0x09D2F100 (8 words); func_09D22240_em21 follows the vtable tail call func_09D22220_em21 without a label (sized in the symbol map); func_09D1A300_em40 is NonMatching (99.62 %, same family); func_09D1FAF0_em14 and func_09D1FB30_em14 follow func_09D1FAB0_em14 without a label (sized in the symbol map) | OK |
| `stageNNN.ovl` (267) | 2026-12-13 | 3477 functions in C (`src/overlays/stageNNN/`, 100 %): eight of stage000 (0x09D63130-0x09D631F0, empty, constant returns, a field of what the virtual function at +0x28 returns) and 41 of two region batches (one function of each of the larger families of shared code: stage003, 006, 007, 009, 013, 016, 021, 023, 032, 033, 039, 041, 042, 047, 050, 058, 067, 080, 082 (two), 085, 097 (two), 099, 106, 113, 184, 195, 248, 259, 264 and four of stage046 and five of stage210; unit_09D63878 of stage046 holds func_09D63878_stage046 and the unlabelled func_09D63888_stage046, sizes in `config/ULES01213/symbol_addrs.stage046.txt`), written by hand; the rest clones of functions already in C written by `tools/psp/clone_units.py`. func_09D639E8_stage210 (99.09 %) cut but left in assembly; the rest in assembly. The jump tables at 0x09D64E80 (stage210, 6 words, func_09D63B98_stage210) and 0x09D64D00 (stage046, 10 words, func_09D63610_stage046) belong to their units | OK |

Layout of `movie_task.ovl` (file offsets): header 0x000, padding 0x040, code 0x080
(0x09A5F280-0x09A5F640: func_09A5F280, func_09A5F380, func_09A5F580), padding
0x440, data 0x480 (three `{0, -1, function}` pointers to member functions), end
0x500, bss 0x80 at 0x09A5F700. Code and data sections each start on a 0x80
boundary in memory: the `text` and `data` sizes of the header include that padding.
movie_task calls BOOT.BIN and four functions of the `*_sub.ovl` area
(0x09C1A248...).

## Next steps

1. Compiler: two functions of `movie_task.ovl` match with the BOOT.BIN compiler and
   flags (`notes/COMPILER.md`, Probes); probe the larger overlays too.
2. More overlays as modules (cont_task, option_task, the `*_sub` overlays that
   movie_task calls), then C units of the overlays and their rows of the progress
   card (`[progress]` of decomp.toml).
3. The stage overlays are small (about 7 prologues each): look for code shared
   between them before splitting 267 configs.
