/* unit_09B34940: 0x09B34940-0x09B34A30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34940_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09B34940_game_task(Unk09AC46B0 *obj);
}

void func_09B34940_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        switch (obj->unk1E8) {
        case 0x33:
        case 0x54:
        case 0x3D:
        default:
            func_09AC5228_game_task(obj, 0x16, 6, 0xE);
            obj->unk280 = 0;
            break;
        case 0x34:
        case 0x55:
        case 0x3E:
            func_09AC5228_game_task(obj, 0x53, 0, 0);
            obj->unk280 = 0;
            break;
        }
        obj->unk523 = 1;
        break;
    case 1:
        if ((u8) ((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5 += 1;
            func_09B31A10_game_task(obj, 0, 0);
        }
        break;
    }
}
