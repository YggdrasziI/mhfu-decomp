/* unit_09B19848: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B19848_game_task.
 * Owns jtbl_09C0E310_game_task (17 words + 1 zero word).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

void func_09B18030_game_task(UnkObj_A *p);
void func_09B18180_game_task(char *p);
void func_09B18408_game_task(UnkObj_A *p);
void func_09B18548_game_task(UnkObj_A *p);
void func_09B187F8_game_task(UnkObj_A *p);
void func_09B18AA8_game_task(UnkObj_A *p, s32 arg1);
void func_09B18BB0_game_task(UnkObj_A *p);
void func_09B18C78_game_task(UnkObj_A *p);
void func_09B18E80_game_task(char *p);
void func_09B18F40_game_task(char *p);
void func_09B19170_game_task(UnkObj_A *p);
void func_09B193A0_game_task(char *p);
void func_09B19670_game_task(UnkObj_A *p);
void func_09B19740_game_task(UnkObj_A *p, s32 arg1);

void func_09B19848_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B18030_game_task((UnkObj_A *)p);
        break;
    case 1:
        break;
    case 2:
        func_09B18180_game_task(p);
        break;
    case 3:
        func_09B18408_game_task((UnkObj_A *)p);
        break;
    case 4:
        func_09B18548_game_task((UnkObj_A *)p);
        break;
    case 5:
        func_09B187F8_game_task((UnkObj_A *)p);
        break;
    case 6:
        func_09B18AA8_game_task((UnkObj_A *)p, 0);
        break;
    case 7:
        func_09B18BB0_game_task((UnkObj_A *)p);
        break;
    case 8:
        func_09B18C78_game_task((UnkObj_A *)p);
        break;
    case 9:
        func_09B18E80_game_task(p);
        break;
    case 10:
        func_09B18F40_game_task(p);
        break;
    case 11:
        func_09B19170_game_task((UnkObj_A *)p);
        break;
    case 12:
        func_09B193A0_game_task(p);
        break;
    case 13:
        func_09B19670_game_task((UnkObj_A *)p);
        break;
    case 14:
        func_09B18AA8_game_task((UnkObj_A *)p, 1);
        break;
    case 15:
        func_09B19740_game_task((UnkObj_A *)p, 0);
        break;
    case 16:
        func_09B19740_game_task((UnkObj_A *)p, 1);
        break;
    }
}
