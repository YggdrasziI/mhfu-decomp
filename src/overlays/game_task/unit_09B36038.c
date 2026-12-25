/* unit_09B36038: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B36038_game_task, and its jump
 * table jtbl_09C0EBD0_game_task (0x48 bytes, 18 cases).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

void func_09B35958_game_task(Unk09AC46B0 *obj, u8 arg1);
void func_09B35A10_game_task(Unk09AC46B0 *obj, u8 arg1);
void func_09B35AE8_game_task(Unk09AC46B0 *obj, u8 arg1);
void func_09B35C20_game_task(Unk09AC46B0 *obj, s32 arg1);
void func_09B35CB8_game_task(Unk09AC46B0 *obj, s32 arg1);
void func_09B35D50_game_task(Unk09AC46B0 *obj);
void func_09B35DC8_game_task(Unk09AC46B0 *obj);
void func_09B35E40_game_task(Unk09AC46B0 *obj, s32 arg1);

void func_09B36038_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09B35958_game_task(obj, 0);
        break;
    case 1:
        func_09B35A10_game_task(obj, 0);
        break;
    case 2:
        func_09B35A10_game_task(obj, 1);
        break;
    case 3:
        func_09B35AE8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 0);
        break;
    case 4:
        func_09B35C20_game_task(obj, 0);
        break;
    case 5:
        func_09B35CB8_game_task(obj, 0);
        break;
    case 6:
        func_09B35D50_game_task(obj);
        break;
    case 7:
        func_09B35DC8_game_task(obj);
        break;
    case 8:
        func_09B35AE8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 1);
        break;
    case 9:
        func_09B35958_game_task(obj, 1);
        break;
    case 10:
        func_09B35AE8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 2);
        break;
    case 11:
        func_09B35E40_game_task(obj, 0);
        break;
    case 12:
        func_09B35E40_game_task(obj, 1);
        break;
    case 13:
        func_09B35E40_game_task(obj, 2);
        break;
    case 14:
        func_09B35E40_game_task(obj, 3);
        break;
    case 15:
        func_09B35DC8_game_task(obj);
        break;
    case 16:
        func_09B35C20_game_task(obj, 1);
        break;
    case 17:
        func_09B35CB8_game_task(obj, 1);
        break;
    }
}
