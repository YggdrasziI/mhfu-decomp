/* unit_09B106A0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B106A0_game_task, and its jump
 * table jtbl_09C0E098_game_task (17 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

void func_09B107E8_game_task(UnkObj_A *obj, s32 arg);
void func_09B108C8_game_task(UnkObj_A *obj, short arg);
void func_09B109F8_game_task(UnkObj_A *obj, s32 arg);
void func_09B10B40_game_task(UnkObj_A *obj);
void func_09B10C40_game_task(void *obj);
void func_09B10DB8_game_task(UnkObj_A *obj);
void func_09B10F00_game_task(UnkObj_A *obj);
void func_09B11020_game_task(void *obj);
void func_09B11308_game_task(UnkObj_A *obj);
void func_09B113D8_game_task(void *obj);
void func_09B117C0_game_task(void *obj);
void func_09B118E0_game_task(UnkObj_A *obj, signed char arg);
void func_09B11A48_game_task(UnkObj_A *obj);
void func_09B11B48_game_task(UnkObj_A *obj);

void func_09B106A0_game_task(void *obj)
{
    switch (*((u8 *)obj + 0x299)) {
    case 0:
        func_09B107E8_game_task((UnkObj_A *)obj, 0);
        break;
    case 1:
        func_09B108C8_game_task((UnkObj_A *)obj, 0);
        break;
    case 2:
        func_09B109F8_game_task((UnkObj_A *)obj, 0);
        break;
    case 3:
        func_09B10B40_game_task((UnkObj_A *)obj);
        break;
    case 4:
        func_09B10C40_game_task(obj);
        break;
    case 5:
        func_09B10DB8_game_task((UnkObj_A *)obj);
        break;
    case 6:
        func_09B10F00_game_task((UnkObj_A *)obj);
        break;
    case 7:
        func_09B108C8_game_task((UnkObj_A *)obj, 1);
        break;
    case 8:
        func_09B11020_game_task(obj);
        break;
    case 9:
        func_09B11308_game_task((UnkObj_A *)obj);
        break;
    case 10:
        func_09B113D8_game_task(obj);
        break;
    case 11:
        func_09B10DB8_game_task((UnkObj_A *)obj);
        break;
    case 12:
        func_09B117C0_game_task(obj);
        break;
    case 13:
        func_09B118E0_game_task((UnkObj_A *)obj, 0);
        break;
    case 14:
        func_09B11A48_game_task((UnkObj_A *)obj);
        break;
    case 15:
        func_09B11B48_game_task((UnkObj_A *)obj);
        break;
    case 16:
        func_09B118E0_game_task((UnkObj_A *)obj, 1);
        break;
    }
}
