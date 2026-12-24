/* unit_09D1BE10: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BE10_em55.
 * Same code as func_09B0F830_game_task (src/overlays/game_task/unit_09B0F830.c) with other symbols and constants.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D1B750_em55(UnkObj_A *);
extern void func_09D1B868_em55(UnkObj_A *);
extern void func_09D1B990_em55(UnkObj_A *);
extern void func_09D1BAA8_em55(UnkObj_A *);
extern void func_09D1BBD0_em55(UnkObj_A *);
extern void func_09D1BC60_em55(UnkObj_A *);
extern void func_09D1BCF0_em55(UnkObj_A *);
extern void func_09D1BD80_em55(UnkObj_A *);

void func_09D1BE10_em55(UnkObj_A *arg0) {
    switch (arg0->unk299) {
    case 0:
        func_09D1B750_em55(arg0);
        break;
    case 1:
        func_09D1B868_em55((UnkObj_A *)(void *)arg0);
        break;
    case 2:
        func_09D1B990_em55((UnkObj_A *)(void *)arg0);
        break;
    case 3:
        func_09D1BAA8_em55((UnkObj_A *)(void *)arg0);
        break;
    case 4:
        func_09D1BBD0_em55((UnkObj_A *)(void *)arg0);
        break;
    case 5:
        func_09D1BC60_em55((UnkObj_A *)(void *)arg0);
        break;
    case 6:
        func_09D1BCF0_em55((UnkObj_A *)(void *)arg0);
        break;
    case 7:
        func_09D1BD80_em55((UnkObj_A *)(void *)arg0);
        break;
    }
}
