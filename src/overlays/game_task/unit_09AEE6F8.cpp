/* unit_09AEE6F8: 0x09AEE6F8-0x09AEE878, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEE6F8_game_task.
 */

/* func_09AEE6F8_game_task: calls func_09AD8778_game_task(obj, 4), then steps
 * the byte state at +0x1D5 (states 0-4). C++ for the virtual call at vtable
 * +0x88. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09ACD3F0_game_task(Unk09AC46B0 *o, s32 a1);

void func_09AEE6F8_game_task(Unk09AC46B0 *obj) {
    func_09AD8778_game_task(obj, 4);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk410 &= ~2;
        func_09AC5228_game_task(obj, 0x4B, 0, 0);
        obj->unk280 = 0;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x80, 0, 0);
        }
        break;
    case 2:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x8A, 0, 0);
        }
        break;
    case 3:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(4, 0x13, 3);
        }
        func_09ACD3F0_game_task(obj, 2);
        break;
    case 4:
        if (obj->unk6DB) {
            obj->vfunc_88(4, 0x13, 3);
        }
        func_09ACD3F0_game_task(obj, 2);
        break;
    }
}
}
