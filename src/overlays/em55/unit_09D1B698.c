/* unit_09D1B698: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B698_em55.
 * Same code as func_09B0F830_game_task (src/overlays/game_task/unit_09B0F830.c) with other symbols and constants.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D1B168_em55(UnkObj_A *);
extern void func_09D1B170_em55(UnkObj_A *);
extern void func_09D1B258_em55(UnkObj_A *);
extern void func_09D1B328_em55(UnkObj_A *);
extern void func_09D1B3C0_em55(UnkObj_A *);
extern void func_09D1B458_em55(UnkObj_A *);
extern void func_09D1B4F0_em55(UnkObj_A *);
extern void func_09D1B5F0_em55(UnkObj_A *);

void func_09D1B698_em55(UnkObj_A *arg0) {
    switch (arg0->unk299) {
    case 0:
        func_09D1B168_em55(arg0);
        break;
    case 1:
        func_09D1B170_em55((UnkObj_A *)(void *)arg0);
        break;
    case 2:
        func_09D1B258_em55((UnkObj_A *)(void *)arg0);
        break;
    case 3:
        func_09D1B328_em55((UnkObj_A *)(void *)arg0);
        break;
    case 4:
        func_09D1B3C0_em55((UnkObj_A *)(void *)arg0);
        break;
    case 5:
        func_09D1B458_em55((UnkObj_A *)(void *)arg0);
        break;
    case 6:
        func_09D1B4F0_em55((UnkObj_A *)(void *)arg0);
        break;
    case 7:
        func_09D1B5F0_em55((UnkObj_A *)(void *)arg0);
        break;
    }
}
