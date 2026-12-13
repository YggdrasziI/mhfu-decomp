# Progress log

`BOOT.BIN` of `ULES01213`, from the objdiff report (`ninja report`): 1089072 bytes of
code and 3573 functions in all, the regions not built by Metrowerks included
(`notes/SPLITS.md`). Every unit listed is at 100 %. The badges, the card and the map in
`progress/ULES01213/` are drawn by `python tools/common/progress_badges.py --record`,
which also appends the `HEAD` commit to `progress/ULES01213/history.csv` (its `whole_*`
columns, from 2026-12-06 on, count `BOOT.BIN` and the overlays together).

[![Progress card](../progress/ULES01213/card.svg)](../progress/ULES01213/card.svg)

Commits before `15e9c9d` (first units, from `unit_088A6024` on) were not measured.

| Date | Commit | Matched code | Matched functions | Units | Milestone |
|---|---|---|---|---|---|
| 2026-11-11 | `15e9c9d` | 5584 / 1089072 bytes (0.51 %) | 198 / 3573 | 77 | Hand-written units; two need C++ |
| 2026-11-11 | `f1f4ce3` | 9452 / 1089072 bytes (0.87 %) | 380 / 3573 | 219 | First automated batch: m2c drafts that match as they are |
| 2026-11-11 | `63972ce` | 12044 / 1089072 bytes (1.11 %) | 412 / 3573 | 248 | Same, up to 0x80 bytes |
| 2026-11-11 | `3b31751` | 12668 / 1089072 bytes (1.16 %) | 444 / 3573 | 276 | Calls that pass the incoming arguments |
| 2026-11-11 | `8df885e` | 13100 / 1089072 bytes (1.20 %) | 447 / 3573 | 279 | Drafts up to 0x100 bytes |
| 2026-11-11 | `1e2fb78` | 14532 / 1089072 bytes (1.33 %) | 487 / 3573 | 314 | Unused leading arguments |
| 2026-11-11 | `1da47ed` | 15496 / 1089072 bytes (1.42 %) | 556 / 3573 | 375 | Tail-call forwarders written from their assembly |
| 2026-11-11 | `69ab44c` | 16080 / 1089072 bytes (1.48 %) | 569 / 3573 | 386 | Indexed accesses as arrays, unsigned stores |
| 2026-11-11 | `dba09a7` | 16332 / 1089072 bytes (1.50 %) | 584 / 3573 | 400 | More tail-call forwarders |
| 2026-11-11 | `cd81dfe` | 22692 / 1089072 bytes (2.08 %) | 664 / 3573 | 472 | First batch from `tools/psp/batch_units.py` (m2c prototypes kept) |
| 2026-11-11 | `c830e67` | 25572 / 1089072 bytes (2.35 %) | 676 / 3573 | 484 | `batch_units.py` up to 0x200 bytes, 6 calls |
| 2026-11-11 | `82bbd44` | 34092 / 1089072 bytes (3.13 %) | 774 / 3573 | 566 | Drafts with unknown types kept (as `int`) |
| 2026-11-12 | `73fedbd` | 37140 / 1089072 bytes (3.41 %) | 804 / 3573 | 591 | One argument count per function (`tools/psp/prototypes.py`); known prototypes given to m2c as context |
| 2026-11-12 | `ba091ee` | 40060 / 1089072 bytes (3.68 %) | 847 / 3573 | 624 | Callees still in assembly given to m2c with the argument count they read |
| 2026-11-12 | `b05ac32` | 41020 / 1089072 bytes (3.77 %) | 858 / 3573 | 633 | Indexed loads from a symbol typed by element size |
| 2026-11-12 | `67c8af9` | 41324 / 1089072 bytes (3.79 %) | 862 / 3573 | 637 | Stack buffers sized from the original frame |
| 2026-11-12 | `f84b2f1` | 4.71 % | 977 / 3572 | 739 | Draft fixes in batches: bool flag tests, large field offsets, stack structures |
| 2026-11-13 | `2d515ec` | 6.79 % | 1079 / 3572 | 797 | Call arguments, goto tails written out; progress card by region |
| 2026-11-14 | `3b01c13` | 8.32 % | 1202 / 3573 | 907 | Structures by value, FPU code; `.data` and `.rodata` counted in the report |
| 2026-11-16 | `9646129` | 10.02 % | 1320 / 3573 | 996 | Jump-table functions linked with their tables; NonMatching units; speed setting per unit |
| 2026-11-17 | `4a10c1d` | 14.30 % | 1411 / 3573 | 1085 | Region by region, one function at a time; initialised local arrays as unit `.data` |
| 2026-11-18 | `e57bc89` | 16.50 % | 1506 / 3573 | 1167 | Region around 0x088B0000 |
| 2026-11-19 | `12bf4da` | 20.02 % | 1678 / 3575 | 1264 | VFPU code in `asm` blocks, C++ units with virtual calls |
| 2026-11-20 | `c8059f8` | 25.51 % | 1802 / 3575 | 1312 | IJG JPEG library linked from its unmodified sources |
| 2026-11-21 | `41f80a9` | 436188 / 1089072 bytes (40.05 %) | 2066 / 3576 | 1402 | Region 0x088EF380-0x089038C4 complete but for four functions; build flag `-inline bottomup`; 50 NonMatching functions retried with the newer source forms now match; static callees defined before their callers keep argument registers across calls (three units merged); region 0x088A0000: 0x088A00D0-0x088A4504 matched but for func_088A2498 |
| 2026-11-22 | `0296b3e` | 543940 / 1089072 bytes (49.95 %) | 2390 / 3579 | 1719 | Region 0x088A0000: 0x088A4504-0x088A88C4 matched but for func_088A812C; func_088A9660 matches with its static callee func_088A91F4 (five units merged); region 0x08890000 complete (func_08893894 matched with decomp-permuter), region 0x08880000 complete but for two VFPU functions, region 0x08870000: 0x088701D8-0x088800C0 matched but for func_088727CC (func_08871444 split from func_0887142C) (`__ptmf_null` named), sound wrappers 0x088972A0-0x08897E1C set aside as not Metrowerks (two functions without a return split in symbol_addrs.txt; first variadic functions, `va_start` from the mwccpsp builtins) |
| 2026-11-23 | `9ac6cce` | 585824 / 1089072 bytes (53.79 %) | 2518 / 3579 | 1847 | Region 0x08860000: 0x0886025C-0x08870194 matched but for VFPU code (128 functions; func_0886171C and func_0886477C linked although try_unit.py shows 99.83 / 99.81 %, their only differences being relocations of a spilled `lui`; func_0886AA28 (99.12 %), func_0886BEA4 (99.33 %) and func_0886C59C (99.61 %) left in assembly; func_0886F7FC owns its `s16[35]` initializer as .data) |
| 2026-11-24 | `587993a` | 589856 / 1089072 bytes (54.16 %) | 2539 / 3580 | 1858 | Region 0x08850000, first batch: 0x08850078-0x0885148C (21 functions; func_0885115C split at its tail call, func_088511B4 now a function of its own; func_08850618 left in assembly) |
| 2026-11-24 | `36ab30b` | 593796 / 1089072 bytes (54.52 %) | 2559 / 3580 | 1878 | Region 0x08850000, second batch: 0x08851D3C-0x08853004 (20 functions; func_08852200 needs one `volatile` field; func_08852F1C, func_08852740 and func_08852834 left in assembly) |
| 2026-11-24 | `52ec086` | 603108 / 1089072 bytes (55.38 %) | 2578 / 3580 | 1897 | Region 0x08850000, third batch: 0x088530C4-0x08856BC8 (19 functions; func_088542EC needs C++; func_08855F98 left in assembly at 99.30 %, registers only) |
| 2026-11-24 | `b759d9f` | 606052 / 1089072 bytes (55.65 %) | 2598 / 3580 | 1917 | Region 0x08850000, fourth batch: 0x08856CA0-0x08857E6C (20 functions; func_088575C0 cut out and left in assembly) |
| 2026-11-24 | `5c49c2e` | 612508 / 1089072 bytes (56.24 %) | 2617 / 3580 | 1936 | Region 0x08850000, fifth batch: 0x08857E74-0x08859AE4 (19 of 20 functions; func_08859B44 left in assembly at 86.9 %) |
| 2026-11-24 | `0fd201f` | 618380 / 1089072 bytes (56.78 %) | 2634 / 3580 | 1953 | Region 0x08850000, sixth batch: 0x08859C40-0x0885C124 (17 of 20 functions, two jump tables; func_08859D14, func_0885ACA8, func_0885B3A0 left in assembly) |
| 2026-11-25 | `2a74d00` | 624040 / 1089072 bytes (57.30 %) | 2654 / 3580 | 1973 | Region 0x08850000, seventh batch: 0x0885C13C-0x0885E478 (20 of 20 functions, one jump table) |
| 2026-11-25 | `7aa8427` | 629424 / 1089072 bytes (57.79 %) | 2680 / 3580 | 1999 | Region 0x08850000, eighth batch: 0x0885E478-0x0885FFBC (26 of 26 functions) |
| 2026-11-25 | `72ac3a6` | 639552 / 1089072 bytes (58.72 %) | 2698 / 3580 | 2017 | Region 0x08840000, first batch: 0x08841908-0x08845C68 (18 of 20 functions; func_08843A7C and func_08845C68 NonMatching) |
| 2026-11-26 | `546d811` | 647312 / 1089072 bytes (59.44 %) | 2717 / 3580 | 2036 | Region 0x08840000, second batch: 0x08846FAC-0x0884A958 (19 of 20 functions; func_08849D7C NonMatching) |
| 2026-11-26 | `8f72e79` | 657284 / 1089072 bytes (60.35 %) | 2738 / 3581 | 2056 | Region 0x08840000, third batch: 0x0884A958-0x0884E7FC (20 of 20 functions, plus func_0884E678 found in the piece of func_0884E5B4) |
| 2026-11-26 | `e74e289` | 661244 / 1089072 bytes (60.72 %) | 2761 / 3581 | 2079 | Region 0x08840000, fourth batch: 0x0884E7FC-0x0884FFB8 (23 of 24 functions; func_0884F190 NonMatching) |
| 2026-11-26 | `bbfd3c5` | 664828 / 1089072 bytes (61.05 %) | 2765 / 3581 | 2083 | Region 0x08840000, retry of the leftovers: func_088415D0, func_08843A7C, func_0884424C, func_08845C68 (func_08849D7C 99.21 % and func_0884F190 97.33 % NonMatching) |
| 2026-11-26 | `4e53c55` | 673636 / 1089072 bytes (61.85 %) | 2785 / 3581 | 2103 | Region 0x08830000, first batch: 0x08830078-0x08832548 (20 of 20 functions, one with its jump tables) |
| 2026-11-26 | `2f16450` | 683124 / 1089072 bytes (62.73 %) | 2804 / 3581 | 2122 | Region 0x08830000, second batch: 0x08832684-0x08839B30 (19 of 20 functions; func_08833290 still in assembly, two units with their jump tables, one with an initialised local record) |
| 2026-11-26 | `a3dc3e0` | 698428 / 1089072 bytes (64.13 %) | 2823 / 3581 | 2141 | Region 0x08830000, third batch: 0x08839B30-0x0883DF88 (19 of 20 functions; func_0883A07C NonMatching, two units with an initialised local) |
| 2026-11-26 | `94290d7` | 705004 / 1089072 bytes (64.73 %) | 2829 / 3581 | 2147 | Region 0x08830000, fourth batch: 0x0883DF88-0x08840000 (6 of 6 functions, two with their jump tables, two with initialised locals; func_0883A07C retried to 98.0 %) |
| 2026-11-26 | `e968d4f` | 711972 / 1089072 bytes (65.37 %) | 2849 / 3581 | 2167 | Region 0x08820000, first batch: 0x08820B74-0x08822C58 (20 of 20 functions, one with its jump table) |
| 2026-11-26 | `cd2ce63` | 725088 / 1089072 bytes (66.58 %) | 2868 / 3581 | 2186 | Region 0x08820000, second batch: 0x08822C58-0x0882693C (19 of 20 functions, two with their jump tables, one with an initialised local; func_08825148 NonMatching) |
| 2026-11-26 | `a0ce7c1` | 734452 / 1089072 bytes (67.44 %) | 2887 / 3581 | 2205 | Region 0x08820000, third batch: 0x088269C0-0x088292AC (19 of 20 functions, two with their jump tables; func_088291B4 NonMatching) |
| 2026-11-26 | `bafafda` | 743900 / 1089072 bytes (68.31 %) | 2907 / 3581 | 2225 | Region 0x08820000, fourth batch: 0x088292AC-0x0882B94C (20 of 20 functions) |
| 2026-11-27 | `0135a77` | 755100 / 1089072 bytes (69.33 %) | 2925 / 3581 | 2243 | Region 0x08820000, fifth batch: 0x0882B94C-0x0882FB38 (18 of 20 functions) |
| 2026-11-27 | `3486bf5` | 756240 / 1089072 bytes (69.44 %) | 2928 / 3581 | 2246 | Region 0x08820000, last three: 0x0882FB38-0x08830078 (3 of 3 functions) |
| 2026-11-27 | `287d405` | 762496 / 1089072 bytes (70.01 %) | 2947 / 3581 | 2265 | Region 0x08811C84, first batch: 0x08811C84-0x08814D84 (19 of 20 functions) |
| 2026-11-27 | `eba6ebe` | 771760 / 1089072 bytes (70.86 %) | 2967 / 3581 | 2285 | Region 0x08811C84, second batch: 0x08814D84-0x08818950 (20 of 20 functions) |
| 2026-11-27 | `36db31a` | 781340 / 1089072 bytes (71.74 %) | 2986 / 3581 | 2304 | Region 0x08811C84, third batch: 0x08818F74-0x0881C398 (19 of 20 functions) |
| 2026-11-27 | `558c19f` | 791444 / 1089072 bytes (72.67 %) | 2998 / 3581 | 2316 | Region 0x08811C84, last batch: 0x0881C398-0x08820B74 (12 of 13 functions) |
| 2026-11-27 | `8761a3f` | 795360 / 1089072 bytes (73.03 %) | 3005 / 3581 | 2323 | Retry of the NonMatching units above 98 % (7 of 15 functions) |
| 2026-11-27 | `60fd437` | 833744 / 1089072 bytes (76.56 %) | 3022 / 3581 | 2340 | Leftovers of 0x08855428-0x088CBBAC (17 of 17 functions) |
| 2026-11-27 | `eccd77f` | 851464 / 1089072 bytes (78.18 %) | 3034 / 3581 | 2352 | Retry of the leftovers (12 of 19 functions) |
| 2026-11-27 | `2f3ddce` | 855716 / 1089072 bytes (78.57 %) | 3049 / 3581 | 2367 | C++ runtime 0x0890BE54-0x0890CD14 (15 of 20 functions) |
| 2026-11-27 | `29c52ff` | 856228 / 1089072 bytes (78.62 %) | 3051 / 3581 | 2369 | C++ exception runtime names, 2 functions |
| 2026-11-27 | `607011e` | 856772 / 1089072 bytes (78.67 %) | 3052 / 3581 | 2370 | func_0890BFE0, rewritten from the assembly |
| 2026-11-27 | `986b579` | 858544 / 1089072 bytes (78.83 %) | 3060 / 3581 | 2378 | C++ runtime 0x0890D4C4-0x0890DE38 (8 of 10 functions) |
| 2026-11-27 | `6cba423` | 858772 / 1089072 bytes (78.85 %) | 3061 / 3581 | 2379 | func_0890BEC0 as C |
| 2026-11-27 | `e6ba807` | 867608 / 1089072 bytes (79.66 %) | 3083 / 3581 | 2401 | VFPU 0x08812DB8-0x0881B9A0 (22 of 22 functions) |
| 2026-11-27 | `aa8051c` | 881256 / 1089072 bytes (80.92 %) | 3102 / 3581 | 2420 | VFPU 0x08825EE8-0x08844A78 (19 of 20 functions) |
| 2026-11-27 | `a1868fe` | 891500 / 1089072 bytes (81.86 %) | 3122 / 3581 | 2440 | VFPU 0x08844FC8-0x088607F8 (20 of 20 functions) |
| 2026-11-27 | `8b9d231` | 898996 / 1089072 bytes (82.55 %) | 3142 / 3581 | 2460 | VFPU 0x08860EC0-0x08865648 (20 of 20 functions) |
| 2026-11-28 | `4bc7351` | 917904 / 1089072 bytes (84.28 %) | 3161 / 3581 | 2479 | VFPU 0x08865E78-0x0888A8C0 (19 of 20 functions; func_08886E50 NonMatching) |
| 2026-11-28 | `53da03b` | 931472 / 1089072 bytes (85.53 %) | 3181 / 3581 | 2499 | VFPU 0x0888AFEC-0x0888FACC (20 of 20 functions) |
| 2026-11-28 | `6d435ff` | 943400 / 1089072 bytes (86.62 %) | 3201 / 3581 | 2519 | VFPU 0x088949EC-0x088CBD20 (20 of 20 functions) |
| 2026-11-28 | `d8d5633` | 950440 / 1089072 bytes (87.27 %) | 3205 / 3581 | 2523 | Retry: func_08838B08, func_08886E50, func_088CAF54, func_088D168C |
| 2026-11-28 | `bb249a2` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2527 | Retry of the NonMatching units (4 matched, 4 improved) |
| 2026-11-29 | `5ce08ed` | 955592 / 1090032 bytes (87.67 %) | 3212 / 3584 | 2528 | First overlay in C: movie_task.ovl (3 functions); totals now count the built overlays |
| 2026-11-29 | `b9e7dc4` | 979360 / 1116328 bytes (87.73 %) | 3244 / 3617 | 2561 | Overlays cont_task, option_task, gallery_task, demo_task in C (32 of 33 functions; func_09A609F0_demo_task NonMatching); units now count the overlay configs too |
| 2026-11-29 | `8d38ae0` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | Card: BOOT.BIN alone in the headline; overlays apart, 24728 / 4695852 bytes of the 298 (0.53 %) |
| 2026-11-29 | `b654122` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | demo_sub.ovl in C (21 of 22 functions; func_09C19440_demo_sub NonMatching); BOOT.BIN unchanged, overlays apart 31236 / 4695852 bytes (0.67 %) |
| 2026-11-29 | `e4674af` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl and game_task.ovl built (assembly), compiler probe: 8 functions in C; overlays apart 32800 / 4695852 bytes (0.70 %) |
| 2026-11-29 | `d83bfa6` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl first region batch (20 functions, all matched); overlays apart 37072 / 4695852 bytes (0.79 %) |
| 2026-11-29 | `dafd4bc` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl second region batch (26 functions, all matched); overlays apart 40208 / 4695852 bytes (0.86 %) |
| 2026-11-29 | `0697d22` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl third region batch (28 functions, all matched); overlays apart 45996 / 4695852 bytes (0.98 %); whole game 17.30 % |
| 2026-11-29 | `8aaf883` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl fourth region batch (18 functions, all matched); overlays apart 49872 / 4695852 bytes (1.06 %); whole game 17.36 % |
| 2026-11-29 | `64d95a6` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl fifth region batch (20 functions linked, func_09C1F628_game_sub NonMatching); overlays apart 58504 / 4695852 bytes (1.25 %); whole game 17.51 % |
| 2026-11-29 | `daee0ac` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl: func_09C1F628_game_sub linked with its pointer-to-member data (`6d245b4`), then the five large functions set aside (func_09C19580, func_09C1CB38, func_09C1FDF0, func_09C20940, func_09C224C0); overlays apart 77396 / 4695852 bytes (1.65 %); whole game 17.84 % |
| 2026-11-30 | `88e69ce` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl sixth region batch (18 functions linked, func_09C24730_game_sub and func_09C267D0_game_sub NonMatching); overlays apart 88320 / 4695852 bytes (1.88 %); whole game 18.03 % |
| 2026-11-30 | `7b9dfca` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl seventh region batch (20 functions linked, all 100 %); overlays apart 97248 / 4695852 bytes (2.07 %); whole game 18.18 % |
| 2026-11-30 | `a3e5bd2` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl eighth region batch (20 functions linked, all 100 %); overlays apart 105092 / 4695852 bytes (2.24 %); whole game 18.32 % |
| 2026-11-30 | `c8d0561` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl ninth region batch (20 functions linked, all 100 %); overlays apart 114264 / 4695852 bytes (2.43 %); whole game 18.48 % |
| 2026-11-30 | `1d45a46` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl tenth region batch (23 functions linked, all 100 %); overlays apart 121272 / 4695852 bytes (2.58 %); whole game 18.60 % |
| 2026-11-30 | `733e59e` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl eleventh region batch (43 functions linked, all 100 %); overlays apart 135932 / 4695852 bytes (2.89 %); whole game 18.85 % |
| 2026-11-30 | `80f1d47` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl twelfth region batch (20 functions linked, all 100 %); overlays apart 144268 / 4695852 bytes (3.07 %); whole game 19.00 % |
| 2026-11-30 | `af22ef7` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl thirteenth region batch (20 functions linked, all 100 %); overlays apart 153316 / 4695852 bytes (3.26 %); whole game 19.15 % |
| 2026-11-30 | `37f9ed8` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl fourteenth region batch (20 functions linked, all 100 %); overlays apart 167016 / 4695852 bytes (3.56 %); whole game 19.39 % |
| 2026-12-01 | `ce47b79` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl fifteenth region batch (19 functions linked, all 100 %; func_09C3C1B8_game_sub NonMatching); overlays apart 175248 / 4695852 bytes (3.73 %); whole game 19.53 % |
| 2026-12-01 | `57cc125` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl sixteenth region batch (20 functions linked, all 100 %); overlays apart 191360 / 4695852 bytes (4.08 %); whole game 19.81 % |
| 2026-12-01 | `51d96f8` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl seventeenth region batch (19 functions linked at 100 %, func_09C41E58_game_sub NonMatching); overlays apart 204160 / 4695852 bytes (4.35 %); whole game 20.03 % |
| 2026-12-01 | `8bc5dac` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl eighteenth region batch (31 functions linked at 100 %, func_09C55C68_game_sub NonMatching); overlays apart 209644 / 4695852 bytes (4.46 %); whole game 20.13 % |
| 2026-12-01 | `1b5fcb6` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl nineteenth region batch (20 functions linked, all 100 %); overlays apart 217204 / 4695852 bytes (4.63 %); whole game 20.26 % |
| 2026-12-01 | `300f138` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl large functions func_09C45100_game_sub, func_09C48C30_game_sub and func_09C4D750_game_sub (3 functions, 66848 bytes, all 100 %); overlays apart 284052 / 4695852 bytes (6.05 %); whole game 21.41 % |
| 2026-12-01 | `d95e39e` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl twentieth region batch (20 functions linked, all 100 %); overlays apart 295144 / 4695852 bytes (6.29 %); whole game 21.60 % |
| 2026-12-01 | `85c8acf` | 954632 / 1089072 bytes (87.66 %) | 3209 / 3581 | 2528 | game_sub.ovl twenty-first region batch (19 functions linked at 100 %, func_09C5F860_game_sub NonMatching); overlays apart 313420 / 4695852 bytes (6.67 %); whole game 21.92 % |
| 2026-12-01 | `04717d0` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | Retry of the NonMatching units with decomp-permuter: func_08825148, func_09C24730_game_sub and func_09C3C1B8_game_sub matched (func_0883A07C 99.98 %, func_09C5F860_game_sub 99.82 %); overlays apart 320092 / 4695852 bytes (6.82 %); whole game 22.05 % |
| 2026-12-01 | `3b11b44` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl twenty-second region batch (20 functions linked at 100 %); overlays apart 336784 / 4695852 bytes (7.17 %); whole game 22.34 % |
| 2026-12-02 | `233b3f3` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl twenty-third region batch (20 functions linked at 100 %); overlays apart 351828 / 4695852 bytes (7.49 %); whole game 22.60 % |
| 2026-12-02 | `69c8bd7` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl twenty-fourth region batch (20 functions linked at 100 %); overlays apart 363280 / 4695852 bytes (7.74 %); whole game 22.80 % |
| 2026-12-02 | `a43a757` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl twenty-fifth region batch (20 functions linked at 100 %); overlays apart 372812 / 4695852 bytes (7.94 %); whole game 22.96 % |
| 2026-12-02 | `4f55bcf` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl twenty-sixth region batch (22 functions linked at 100 %); overlays apart 381128 / 4695852 bytes (8.12 %); whole game 23.10 % |
| 2026-12-02 | `0e04df6` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl twenty-seventh region batch (35 functions linked at 100 %, with six of 0x8FC-0x122C bytes); overlays apart 407992 / 4695852 bytes (8.69 %); whole game 23.57 % |
| 2026-12-02 | `17bd2a2` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl twenty-eighth region batch (22 functions linked at 100 %, one NonMatching); overlays apart 426328 / 4695852 bytes (9.08 %); whole game 23.89 % |
| 2026-12-02 | `a2f6194` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl func_09C75A78_game_sub (last function of batch 28); overlays apart 429500 / 4695852 bytes (9.15 %); whole game 23.94 % |
| 2026-12-02 | `3d86166` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl twenty-ninth region batch (20 functions); overlays apart 447724 / 4695852 bytes (9.53 %); whole game 24.26 % |
| 2026-12-03 | `90b2e8b` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirtieth region batch (20 functions); overlays apart 473484 / 4695852 bytes (10.08 %); whole game 24.70 % |
| 2026-12-03 | `72d3ce3` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirty-first region batch (20 functions); overlays apart 489112 / 4695852 bytes (10.42 %); whole game 24.97 % |
| 2026-12-03 | `0724008` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirty-second region batch (19 functions); overlays apart 520720 / 4695852 bytes (11.09 %); whole game 25.52 % |
| 2026-12-03 | `0e96158` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirty-third region batch (19 functions); overlays apart 533492 / 4695852 bytes (11.36 %); whole game 25.74 % |
| 2026-12-03 | `b6f4ec5` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirty-fourth region batch (23 functions); overlays apart 547156 / 4695852 bytes (11.65 %); whole game 25.97 % |
| 2026-12-03 | `7ce01f8` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirty-fifth region batch (22 functions); overlays apart 562768 / 4695852 bytes (11.98 %); whole game 26.24 % |
| 2026-12-03 | `3d6bd73` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirty-sixth region batch (17 functions); overlays apart 599200 / 4695852 bytes (12.76 %); whole game 26.87 % |
| 2026-12-03 | `78a7299` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirty-seventh region batch (22 functions; one unit for 0x09C9F6D8-0x09CA52B8); overlays apart 606620 / 4695852 bytes (12.92 %); whole game 27.00 % |
| 2026-12-03 | `8ec594c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirty-eighth region batch (20 functions); overlays apart 630612 / 4695852 bytes (13.43 %); whole game 27.42 % |
| 2026-12-03 | `f031905` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl thirty-ninth region batch (20 functions); overlays apart 639632 / 4695852 bytes (13.62 %); whole game 27.57 % |
| 2026-12-03 | `bba0998` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl fortieth region batch (20 functions); overlays apart 649436 / 4695852 bytes (13.83 %); whole game 27.74 % |
| 2026-12-03 | `22baedb` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl forty-first region batch (19 functions); overlays apart 655388 / 4695852 bytes (13.96 %); whole game 27.84 % |
| 2026-12-03 | `29915ce` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl forty-second region batch (19 functions); overlays apart 670096 / 4695852 bytes (14.27 %); whole game 28.10 % |
| 2026-12-03 | `132a8e1` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl forty-third region batch (20 functions); overlays apart 684976 / 4695852 bytes (14.59 %); whole game 28.36 % |
| 2026-12-03 | `aaa6b68` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl forty-fourth region batch (20 functions); overlays apart 690208 / 4695852 bytes (14.70 %); whole game 28.45 % |
| 2026-12-03 | `8b6503f` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl forty-fifth region batch (20 functions); overlays apart 694560 / 4695852 bytes (14.79 %); whole game 28.52 % |
| 2026-12-03 | `a5d7d00` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl forty-sixth region batch (17 functions); overlays apart 703168 / 4695852 bytes (14.97 %); whole game 28.67 % |
| 2026-12-03 | `1cc6955` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl forty-seventh region batch (20 functions); overlays apart 708728 / 4695852 bytes (15.09 %); whole game 28.77 % |
| 2026-12-03 | `a857e4d` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl forty-eighth region batch (20 functions); overlays apart 718204 / 4695852 bytes (15.29 %); whole game 28.93 % |
| 2026-12-03 | `900ed7c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl forty-ninth region batch (20 functions); overlays apart 724552 / 4695852 bytes (15.43 %); whole game 29.04 % |
| 2026-12-03 | `db198e6` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl fiftieth region batch (20 functions); overlays apart 731856 / 4695852 bytes (15.59 %); whole game 29.17 % |
| 2026-12-03 | `fa15779` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl fifty-first region batch (20 functions); overlays apart 738768 / 4695852 bytes (15.73 %); whole game 29.29 % |
| 2026-12-03 | `51bcac5` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl fifty-second region batch (20 functions); overlays apart 747248 / 4695852 bytes (15.91 %); whole game 29.43 % |
| 2026-12-03 | `9c41b64` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl fifty-third region batch (20 functions); overlays apart 753372 / 4695852 bytes (16.04 %); whole game 29.54 % |
| 2026-12-03 | `8bc6658` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl fifty-fourth region batch (20 functions); overlays apart 761920 / 4695852 bytes (16.23 %); whole game 29.69 % |
| 2026-12-03 | `c457361` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl fifty-fifth region batch (20 functions); overlays apart 766492 / 4695852 bytes (16.32 %); whole game 29.77 % |
| 2026-12-03 | `c2d18a6` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_sub.ovl fifty-sixth region batch (9 functions, end of text); overlays apart 770732 / 4695852 bytes (16.41 %); whole game 29.84 % |
| 2026-12-03 | `494e81c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | Retry of the game_sub NonMatching units (func_09C267D0_game_sub, func_09C5F860_game_sub and func_09C9A3C8_game_sub matched); overlays apart 773680 / 4695852 bytes (16.48 %) |
| 2026-12-03 | `379fc56` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_task.ovl first region batch (20 functions); overlays apart 789540 / 4695852 bytes (16.81 %); whole game 30.16 % |
| 2026-12-03 | `ace3d57` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_task.ovl second region batch (20 functions); overlays apart 797096 / 4695852 bytes (16.97 %); whole game 30.29 % |
| 2026-12-05 | `04454c1` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_task.ovl third region batch (20 functions); overlays apart 809308 / 4695852 bytes (17.23 %); whole game 30.51 % |
| 2026-12-05 | `195e608` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_task.ovl fourth region batch (20 functions); overlays apart 819832 / 4695852 bytes (17.46 %); whole game 30.69 % |
| 2026-12-05 | `5cb9c62` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_task.ovl fifth region batch (20 functions); overlays apart 835032 / 4695852 bytes (17.78 %); whole game 30.95 % |
| 2026-12-05 | `6710bee` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2529 | game_task.ovl sixth region batch (19 functions); overlays apart 838908 / 4695852 bytes (17.86 %); whole game 31.02 % |
| 2026-12-05 | `c2feb7d` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2549 | game_task.ovl seventh region batch (20 functions); overlays apart 842772 / 4695852 bytes (17.95 %); whole game 31.08 % |
| 2026-12-05 | `d989a0f` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2571 | game_task.ovl eighth region batch (22 functions); overlays apart 865180 / 4695852 bytes (18.42 %); whole game 31.47 % |
| 2026-12-05 | `4a3ebea` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2592 | game_task.ovl ninth region batch (21 functions); overlays apart 895248 / 4695852 bytes (19.06 %); whole game 31.99 % |
| 2026-12-05 | `b7a35f5` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2611 | game_task.ovl tenth region batch (19 functions); overlays apart 914108 / 4695852 bytes (19.47 %); whole game 32.32 % |
| 2026-12-06 | `33d4862` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2630 | game_task.ovl eleventh region batch (19 functions); overlays apart 925900 / 4695852 bytes (19.72 %); whole game 32.52 % |
| 2026-12-06 | `51ec022` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2650 | game_task.ovl twelfth region batch (20 functions); overlays apart 934740 / 4695852 bytes (19.91 %); whole game 32.67 % |
| 2026-12-06 | `1a5e390` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2670 | game_task.ovl thirteenth region batch (20 functions); overlays apart 950232 / 4695852 bytes (20.24 %); whole game 32.94 % |
| 2026-12-06 | `f072836` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2690 | game_task.ovl fourteenth region batch (20 functions); overlays apart 953396 / 4695852 bytes (20.30 %); whole game 33.00 % |
| 2026-12-06 | `724752b` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2709 | game_task.ovl fifteenth region batch (19 functions); overlays apart 962528 / 4695852 bytes (20.50 %); whole game 33.15 % |
| 2026-12-06 | `8e9ee22` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2729 | game_task.ovl sixteenth region batch (20 functions); overlays apart 973052 / 4695852 bytes (20.72 %); whole game 33.34 % |
| 2026-12-06 | `ff35af8` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2749 | game_task.ovl seventeenth region batch (20 functions); overlays apart 978956 / 4695852 bytes (20.85 %); whole game 33.44 % |
| 2026-12-06 | `3954771` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl eighteenth region batch (20 functions); overlays apart 1014068 / 4695852 bytes (21.60 %); whole game 34.04 % |
| 2026-12-06 | `3dae9a5` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl nineteenth region batch (20 functions); overlays apart 1031084 / 4695852 bytes (21.96 %); whole game 34.34 % |
| 2026-12-06 | `e3787ec` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twentieth region batch (20 functions); overlays apart 1038452 / 4695852 bytes (22.11 %); whole game 34.47 % |
| 2026-12-06 | `630f4a5` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twenty-first region batch (20 functions); overlays apart 1051116 / 4695852 bytes (22.38 %); whole game 34.69 % |
| 2026-12-06 | `3b6599c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twenty-second region batch (19 of 20 functions); overlays apart 1063720 / 4695852 bytes (22.65 %); whole game 34.90 % |
| 2026-12-07 | `6b720de` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twenty-third region batch (19 of 20 functions); overlays apart 1074512 / 4695852 bytes (22.88 %); whole game 35.09 % |
| 2026-12-07 | `a941291` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twenty-fourth region batch (20 of 20 functions); overlays apart 1086748 / 4695852 bytes (23.14 %); whole game 35.30 % |
| 2026-12-07 | `2a564bc` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twenty-fifth region batch (20 of 20 functions); overlays apart 1089532 / 4695852 bytes (23.20 %); whole game 35.35 % |
| 2026-12-07 | `0838ba6` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twenty-sixth region batch (20 of 20 functions); overlays apart 1099080 / 4695852 bytes (23.41 %); whole game 35.51 % |
| 2026-12-07 | `bea8432` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twenty-seventh region batch (20 of 20 functions); overlays apart 1104776 / 4695852 bytes (23.53 %); whole game 35.61 % |
| 2026-12-07 | `9ff8be1` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twenty-eighth region batch (20 of 20 functions); overlays apart 1114088 / 4695852 bytes (23.72 %); whole game 35.77 % |
| 2026-12-07 | `fc6032a` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl twenty-ninth region batch (20 of 20 functions); overlays apart 1117612 / 4695852 bytes (23.80 %); whole game 35.84 % |
| 2026-12-07 | `b1e934b` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl thirtieth region batch (19 of 20 functions); overlays apart 1118924 / 4695852 bytes (23.83 %); whole game 35.86 % |
| 2026-12-07 | `fc7a757` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl 0x09AB3FE8-0x09AB462C merged into one unit, func_09AB4368_game_task in C; overlays apart 1119632 / 4695852 bytes (23.84 %); whole game 35.87 % |
| 2026-12-07 | `0f41ae0` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 31 (0x09AB4B10-0x09AB9E00), 19 of 20 functions in C; overlays apart 1137528 / 4695852 bytes (24.22 %); whole game 36.18 % |
| 2026-12-07 | `1d6b23e` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 32 (0x09AB9E00-0x09ABB228), 18 of 19 functions in C, and func_09AB9070_game_task; overlays apart 1145932 / 4695852 bytes (24.40 %); whole game 36.32 % |
| 2026-12-07 | `17f9502` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 33 (0x09ABB228-0x09ABD008), 19 of 20 functions in C; overlays apart 1151672 / 4695852 bytes (24.53 %); whole game 36.42 % |
| 2026-12-07 | `d5dfc04` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 34 (0x09ABD008-0x09ABE788), 18 of 19 functions in C; overlays apart 1155288 / 4695852 bytes (24.60 %); whole game 36.49 % |
| 2026-12-07 | `910f042` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 35 (0x09ABE788-0x09ABFFB0), 20 of 20 functions in C; overlays apart 1161432 / 4695852 bytes (24.73 %); whole game 36.59 % |
| 2026-12-07 | `608a191` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 36 (0x09ABFFB0-0x09AC1478), 21 of 21 functions in C; overlays apart 1166716 / 4695852 bytes (24.85 %); whole game 36.68 % |
| 2026-12-07 | `651f687` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 37 (0x09AC1478-0x09AC2EA8), 20 of 20 functions in C; overlays apart 1173392 / 4695852 bytes (24.99 %); whole game 36.80 % |
| 2026-12-07 | `9d514be` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 38 (0x09AC2EA8-0x09AC3428), 21 of 21 functions in C; overlays apart 1174760 / 4695852 bytes (25.02 %); whole game 36.82 % |
| 2026-12-07 | `f4ec040` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 39 (0x09AC3428-0x09AC47C0), 20 of 20 functions in C; overlays apart 1179732 / 4695852 bytes (25.12 %); whole game 36.91 % |
| 2026-12-07 | `3ec734d` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 40 (0x09AC47C0-0x09AC5B30), 20 of 20 functions in C; overlays apart 1184684 / 4695852 bytes (25.23 %); whole game 36.99 % |
| 2026-12-07 | `fd7c712` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 41 (0x09AC5B30-0x09AC8690), 21 of 21 functions in C; overlays apart 1195764 / 4695852 bytes (25.46 %); whole game 37.19 % |
| 2026-12-07 | `f72aec5` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 42 (0x09AC8690-0x09AC9640), 19 of 21 functions in C; overlays apart 1199480 / 4695852 bytes (25.54 %); whole game 37.25 % |
| 2026-12-07 | `345769c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 43 (0x09AC9640-0x09ACC070), 20 of 21 functions in C; overlays apart 1204072 / 4695852 bytes (25.64 %); whole game 37.33 % |
| 2026-12-07 | `faa9b17` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 44 (0x09ACC070-0x09ACD390), 21 of 21 functions in C, plus func_09AC9BB8_game_task; overlays apart 1215108 / 4695852 bytes (25.88 %); whole game 37.52 % |
| 2026-12-07 | `d7f1fc5` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 45 (0x09ACD390-0x09ACF5C8), 20 of 20 functions in C; overlays apart 1223836 / 4695852 bytes (26.06 %); whole game 37.67 % |
| 2026-12-07 | `7284602` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 46 (0x09ACF5C8-0x09AD10A0), 18 of 21 functions in C; overlays apart 1229396 / 4695852 bytes (26.18 %); whole game 37.77 % |
| 2026-12-07 | `4ad2042` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 47 (0x09AD10A0-0x09AD3538), 19 of 21 functions in C; overlays apart 1235640 / 4695852 bytes (26.31 %); whole game 37.87 % |
| 2026-12-07 | `914dca6` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 48 (0x09AD3538-0x09AD4F28), 20 of 21 functions in C; overlays apart 1241652 / 4695852 bytes (26.44 %); whole game 37.98 % |
| 2026-12-07 | `26bbe60` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 49 (0x09AD4F28-0x09AD7658), 20 of 21 functions in C; overlays apart 1249316 / 4695852 bytes (26.60 %); whole game 38.11 % |
| 2026-12-07 | `a4eaed1` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 50 (0x09AD7658-0x09AD82C8), 21 of 21 functions in C plus func_09AD52C8; overlays apart 1254800 / 4695852 bytes (26.72 %); whole game 38.21 % |
| 2026-12-08 | `6cd7db1` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 51 (0x09AD82C8-0x09AD9A10), 21 of 21 functions in C; overlays apart 1260732 / 4695852 bytes (26.85 %); whole game 38.31 % |
| 2026-12-08 | `18bd457` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 52 (0x09AD9A10-0x09ADAA28), 21 of 21 functions in C; overlays apart 1264828 / 4695852 bytes (26.94 %); whole game 38.38 % |
| 2026-12-08 | `245639a` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 53 (0x09ADAA28-0x09ADC150), 20 of 21 functions in C; overlays apart 1269284 / 4695852 bytes (27.03 %); whole game 38.46 % |
| 2026-12-08 | `4c5af21` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 54 (0x09ADC150-0x09ADD620), 21 of 21 functions in C; overlays apart 1274596 / 4695852 bytes (27.14 %); whole game 38.55 % |
| 2026-12-08 | `fee12d7` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 55 (0x09ADD620-0x09AE0618), 20 of 21 functions in C; overlays apart 1286832 / 4695852 bytes (27.40 %); whole game 38.76 % |
| 2026-12-08 | `e38a037` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 56 (0x09AE0618-0x09AE19A0), 23 of 23 functions in C; overlays apart 1291780 / 4695852 bytes (27.51 %); whole game 38.85 % |
| 2026-12-08 | `4c8a287` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 57 (0x09AE19A0-0x09AE3CD0), 23 of 23 functions in C; overlays apart 1300744 / 4695852 bytes (27.70 %); whole game 39.00 % |
| 2026-12-08 | `2c6d4c7` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 58 (0x09AE3CD0-0x09AE8C80), 21 of 21 functions in C; overlays apart 1321092 / 4695852 bytes (28.13 %); whole game 39.35 % |
| 2026-12-08 | `4248679` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 59 (0x09AE8C80-0x09AEA600), 23 of 23 functions in C; overlays apart 1327600 / 4695852 bytes (28.27 %); whole game 39.46 % |
| 2026-12-08 | `7dd706c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 60 (0x09AEA600-0x09AEC2C0), 23 of 23 functions in C; overlays apart 1334928 / 4695852 bytes (28.43 %); whole game 39.59 % |
| 2026-12-08 | `f615157` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 61 (0x09AEC2C0-0x09AEE5D8), 22 of 22 functions in C; overlays apart 1343876 / 4695852 bytes (28.62 %); whole game 39.75 % |
| 2026-12-08 | `4602d72` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 62 (0x09AEE5D8-0x09AF0FA8), 23 of 23 functions in C; overlays apart 1354548 / 4695852 bytes (28.85 %); whole game 39.93 % |
| 2026-12-08 | `51c54b4` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 63 (0x09AF0FA8-0x09AF4288), 24 functions in 23 units in C; overlays apart 1367400 / 4695852 bytes (29.12 %); whole game 40.15 % |
| 2026-12-08 | `1b6a367` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 64 (0x09AF4288-0x09AF55D8), 23 of 23 functions in C; overlays apart 1372284 / 4695852 bytes (29.22 %); whole game 40.24 % |
| 2026-12-08 | `368690d` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 65 (0x09AF55D8-0x09AF7498), 23 of 23 functions in C; overlays apart 1380128 / 4695852 bytes (29.39 %); whole game 40.37 % |
| 2026-12-09 | `f876dee` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 66 (0x09AF7498-0x09AFA0B8), 22 of 23 functions in C; overlays apart 1391000 / 4695852 bytes (29.62 %); whole game 40.56 % |
| 2026-12-09 | `646e22c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 67 (0x09AFA0B8-0x09AFD858), 23 of 23 functions in C; overlays apart 1405196 / 4695852 bytes (29.92 %); whole game 40.81 % |
| 2026-12-09 | `2604c97` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 68 (0x09AFD858-0x09B00200), 22 of 23 functions in C; overlays apart 1413152 / 4695852 bytes (30.09 %); whole game 40.94 % |
| 2026-12-09 | `50eadcd` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 69 (0x09B00200-0x09B01ED8), 22 of 23 functions in C; overlays apart 1420108 / 4695852 bytes (30.24 %); whole game 41.06 % |
| 2026-12-09 | `789364c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 70 (0x09B01ED8-0x09B04AD0), 23 of 23 functions in C, and func_09B00BC8_game_task; overlays apart 1431712 / 4695852 bytes (30.49 %); whole game 41.26 % |
| 2026-12-09 | `17b1b53` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 71 (0x09B04AD0-0x09B080D8), 23 of 24 functions in C; overlays apart 1443220 / 4695852 bytes (30.73 %); whole game 41.46 % |
| 2026-12-09 | `7d38dd2` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 72 (0x09B080D8-0x09B099A8), 24 of 24 functions in C; overlays apart 1449528 / 4695852 bytes (30.87 %); whole game 41.57 % |
| 2026-12-09 | `dd6fdbd` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 73 (0x09B099A8-0x09B0BCE8), 24 of 24 functions in C; overlays apart 1458508 / 4695852 bytes (31.06 %); whole game 41.73 % |
| 2026-12-09 | `e91dcbd` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 74 (0x09B0BCE8-0x09B0D0C8), 24 of 24 functions in C; overlays apart 1463580 / 4695852 bytes (31.17 %); whole game 41.82 % |
| 2026-12-09 | `f2e7959` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 75 (0x09B0D0C8-0x09B0E980), 25 functions in 24 units in C; overlays apart 1469884 / 4695852 bytes (31.30 %); whole game 41.92 % |
| 2026-12-09 | `ccd9555` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 76 (0x09B0E980-0x09B0FF38), 22 of 23 functions in C; overlays apart 1474200 / 4695852 bytes (31.39 %); whole game 42.00 % |
| 2026-12-09 | `ad0eeb5` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 77 (0x09B0FF38-0x09B11B48), 25 of 25 functions in C; overlays apart 1481352 / 4695852 bytes (31.55 %); whole game 42.12 % |
| 2026-12-09 | `30606e7` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 78 (0x09B11B48-0x09B138E0), 26 of 26 functions in C; overlays apart 1488872 / 4695852 bytes (31.71 %); whole game 42.25 % |
| 2026-12-12 | `6383dde` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 79 (0x09B138E0-0x09B15F10), 27 of 27 functions in C; overlays apart 1498600 / 4695852 bytes (31.91 %); whole game 42.42 % |
| 2026-12-12 | `3e391de` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 80 (0x09B15F10-0x09B175B8), 26 of 26 functions in C; overlays apart 1504376 / 4695852 bytes (32.04 %); whole game 42.52 % |
| 2026-12-12 | `d752b65` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 81 (0x09B175B8-0x09B193A0), 26 of 26 functions in C; overlays apart 1511968 / 4695852 bytes (32.20 %); whole game 42.65 % |
| 2026-12-12 | `dd25012` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 82 (0x09B193A0-0x09B1C3F0), 25 of 25 functions in C; overlays apart 1524288 / 4695852 bytes (32.46 %); whole game 42.87 % |
| 2026-12-12 | `080046c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 83 (0x09B1C3F0-0x09B1D228), 32 of 32 functions in C; overlays apart 1527888 / 4695852 bytes (32.54 %); whole game 42.93 % |
| 2026-12-12 | `42d57f1` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 84 (0x09B1D228-0x09B1FCE0), 28 of 29 functions in C (func_09B1E000_game_task NonMatching, 99.33 %); overlays apart 1533992 / 4695852 bytes (32.67 %); whole game 43.03 % |
| 2026-12-12 | `655ccd1` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 85 (0x09B1FCE0-0x09B21588), 10 of 10 functions in C; overlays apart 1540280 / 4695852 bytes (32.80 %); whole game 43.14 % |
| 2026-12-12 | `f122745` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batches 85-87 (0x09B21588-0x09B27728), 56 of 56 functions in C as one unit; overlays apart 1565176 / 4695852 bytes (33.33 %); whole game 43.57 % |
| 2026-12-12 | `ef36018` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 88 (0x09B27728-0x09B29180), 13 of 13 functions in C; overlays apart 1571896 / 4695852 bytes (33.47 %); whole game 43.69 % |
| 2026-12-12 | `b09b81f` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 89 (0x09B29180-0x09B32228), 22 of 22 functions in C; overlays apart 1608876 / 4695852 bytes (34.26 %); whole game 44.33 % |
| 2026-12-12 | `054767c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 90 (0x09B32228-0x09B34DB8), 28 of 28 functions in C; overlays apart 1619980 / 4695852 bytes (34.50 %); whole game 44.52 % |
| 2026-12-12 | `e4522e8` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 91 (0x09B34DB8-0x09B378D8), 28 of 28 functions in C; overlays apart 1630956 / 4695852 bytes (34.73 %); whole game 44.71 % |
| 2026-12-12 | `ad3e78a` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 92 (0x09B378D8-0x09B3A808), 26 of 27 functions in C; overlays apart 1642572 / 4695852 bytes (34.98 %); whole game 44.91 % |
| 2026-12-12 | `06627d2` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 93 (0x09B3A808-0x09B3D0D0), 24 of 24 functions in C; overlays apart 1652972 / 4695852 bytes (35.20 %); whole game 45.09 % |
| 2026-12-12 | `d944bda` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 94 (0x09B3D0D0-0x09B3FFE8), 22 of 22 functions in C, plus func_09B39C08 after a retry; overlays apart 1665400 / 4695852 bytes (35.47 %); whole game 45.30 % |
| 2026-12-12 | `1f39bb0` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 95 (0x09B3FFE8-0x09B44BC0), 23 of 24 functions in C (func_09B3FFE8 left in asm at 99.90 %); overlays apart 1678904 / 4695852 bytes (35.75 %); whole game 45.54 % |
| 2026-12-12 | `d4015d7` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 96 (0x09B44BC0-0x09B4E8A8), 24 of 24 functions in C; overlays apart 1719032 / 4695852 bytes (36.61 %); whole game 46.23 % |
| 2026-12-12 | `7bff78d` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 97 (0x09B4E8A8-0x09B501F8), 24 of 24 functions in C; overlays apart 1725476 / 4695852 bytes (36.74 %); whole game 46.34 % |
| 2026-12-12 | `d1af22b` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 98 (0x09B501F8-0x09B529F8), 24 of 24 functions in C; overlays apart 1735616 / 4695852 bytes (36.96 %); whole game 46.52 % |
| 2026-12-12 | `b571d63` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 99 (0x09B529F8-0x09B547B0), 24 of 24 functions in C; overlays apart 1743180 / 4695852 bytes (37.12 %); whole game 46.65 % |
| 2026-12-12 | `0966bd3` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 100 (0x09B547B0-0x09B56CF8), 22 of 22 functions in C; overlays apart 1752688 / 4695852 bytes (37.32 %); whole game 46.81 % |
| 2026-12-12 | `b57555c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 101 (0x09B56CF8-0x09B589F8), 24 of 24 functions in C; overlays apart 1760076 / 4695852 bytes (37.48 %); whole game 46.94 % |
| 2026-12-12 | `dcd198d` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 102 (0x09B589F8-0x09B5A808), 24 of 24 functions in C; overlays apart 1767732 / 4695852 bytes (37.64 %); whole game 47.07 % |
| 2026-12-13 | `661f62a` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 103 (0x09B5A808-0x09B5B570), 24 of 24 functions in C; overlays apart 1771124 / 4695852 bytes (37.72 %); whole game 47.13 % |
| 2026-12-13 | `689ac6c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl retry: func_09AF81E0 matched (99.75 % -> 100 %); overlays apart 1771504 / 4695852 bytes (37.72 %); whole game 47.14 % |
| 2026-12-13 | `87720e8` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batches 104-105 (0x09B5B570-0x09B5EC38), 48 of 48 functions in C; overlays apart 1785460 / 4695852 bytes (38.02 %); whole game 47.38 % |
| 2026-12-13 | `bf705bf` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 106 (0x09B5EC38-0x09B60FC0), 25 functions in 24 units in C; overlays apart 1794468 / 4695852 bytes (38.21 %); whole game 47.54 % |
| 2026-12-13 | `97db9a9` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 107 (0x09B60FC0-0x09B62978), 24 of 24 functions in C; overlays apart 1801004 / 4695852 bytes (38.35 %); whole game 47.65 % |
| 2026-12-13 | `fe7f8ea` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 108 (0x09B62978-0x09B63F60), 24 of 24 functions in C; overlays apart 1806544 / 4695852 bytes (38.47 %); whole game 47.74 % |
| 2026-12-13 | `e6cbf9c` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl region batch 109 (0x09B63F60-0x09B65300), 24 of 24 functions in C; overlays apart 1811484 / 4695852 bytes (38.58 %); whole game 47.83 % |
| 2026-12-13 | `1f5b456` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | game_task.ovl: 118 functions in C from clones of matched units (`tools/psp/clone_units.py`), no agent; overlays apart 1821676 / 4695852 bytes (38.79 %); whole game 48.01 % |
| 2026-12-13 | `3ca2438` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | all 298 overlays built (288 added, all in assembly at first); 1712 functions in C from clones of matched units (`tools/psp/clone_units.py --constants --all-modules`: 12 in game_task, 1700 in the stage, em and task overlays), no agent; overlays apart 1922812 / 4695852 bytes (40.95 %); whole game 49.75 % |
| 2026-12-13 | `a01a2ed` | 955420 / 1089072 bytes (87.73 %) | 3210 / 3581 | 2769 | stage overlays: two region batches (one function per family of shared code, 49 by hand, all 100 %) and the clones of them and of functions with no symbol (2459, `tools/psp/clone_units.py`); overlays apart 2002272 / 4695852 bytes (42.64 %); whole game 51.13 % |

From 2026-11-12 (`f84b2f1`) on, one row per day: the last commit recorded that
day in `progress/ULES01213/history.csv`, which has every measured commit. The
rows of `5ce08ed` and `b9e7dc4` (2026-11-29) count BOOT.BIN and the built overlays;
from `8d38ae0` on, the rows, badges and history count BOOT.BIN only, and the card
shows the overlays apart, against the code of all 298 (`[progress]` of decomp.toml). Rows
taken from that file give the matched code as a percentage only (the file
does not keep the byte count); the units are the `c` / `cpp` pieces of the
splat yaml at that commit.
