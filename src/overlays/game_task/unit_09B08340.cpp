/* unit_09B08340: 0x09B08340-0x09B08420, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08340_game_task.
 */

/* func_09B08340_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5 (states 0-2).
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACC3A0_game_task(Unk09AC46B0 *o);

void func_09B08340_game_task(Unk09AC46B0 *obj, Unk089BC65C_790 *arg1) {
    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x2B, 0, 0);
        func_09ACC3A0_game_task(obj);
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x2C, 0, 0);
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->vfunc_88(0, 8, 4);
        }
        break;
    }
}
}
