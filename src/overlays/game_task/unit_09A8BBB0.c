/* unit_09A8BBB0: 0x09A8BBB0-0x09A8BCF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8BBB0_game_task.
 */
#include "unk_objects.h"

typedef signed int s32;
typedef unsigned char u8;

void func_09AA9128_game_task(UnkObj_A *);
void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09A8BCF0_game_task(Unk09A652A0 *);
void func_09A8C0B8_game_task(UnkObj_A *);
void func_09A8C1D0_game_task(UnkObj_A *);
void func_09A8C2C8_game_task(UnkObj_A *);
void func_09A8C4C0_game_task(UnkObj_A *);
void func_09A8C5D8_game_task(UnkObj_A *);
void func_09A8C6F0_game_task(UnkObj_A *, s32);
void func_09A8C7B0_game_task(UnkObj_A *);
void func_09A8C8C8_game_task(UnkObj_A *);
void func_09A8CA90_game_task(UnkObj_A *);
void func_09A8CBA8_game_task(UnkObj_A *);

void func_09A8BBB0_game_task(UnkObj_A *p) {
    func_09AA9128_game_task((UnkObj_A *)(char *)p);
    switch (p->unk299) {
    case 2:
        func_09A8BCF0_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 3:
        func_09A8C0B8_game_task((UnkObj_A *)(char *)p);
        break;
    case 4:
        func_09A8C1D0_game_task((UnkObj_A *)(char *)p);
        break;
    case 5:
        func_09A8C2C8_game_task((UnkObj_A *)(char *)p);
        break;
    case 7:
        func_09A8C4C0_game_task((UnkObj_A *)(char *)p);
        break;
    case 8:
        func_09A8C5D8_game_task((UnkObj_A *)(char *)p);
        break;
    case 9:
        func_09A8C6F0_game_task((UnkObj_A *)(char *)p, 0);
        break;
    case 10:
        func_09A8C7B0_game_task((UnkObj_A *)(char *)p);
        break;
    case 11:
        func_09A8C8C8_game_task((UnkObj_A *)(char *)p);
        break;
    case 13:
        func_09A8C6F0_game_task((UnkObj_A *)(char *)p, 1);
        break;
    case 14:
        func_09A8CA90_game_task(p);
        break;
    case 15:
        func_09A8C6F0_game_task((UnkObj_A *)(char *)p, 3);
        break;
    case 16:
        func_09A8CBA8_game_task((UnkObj_A *)(char *)p);
        break;
    case 0:
    case 1:
    case 6:
    case 12:
    default:
        func_09A677F8_game_task((UnkObj_A *)(char *)p, 0, 4, 0);
        break;
    }
}
