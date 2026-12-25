/* unit_09AE9B90: 0x09AE9B90-0x09AE9D28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9B90_game_task.
 */

/* func_09AE9B90_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5 (0..3); states 2
 * and 3 call the virtual method at vtable +0x88 with (0, 6 or 0x2A, 4)
 * depending on the second argument. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0_game_task(Unk09AC46B0 *o, s32 i);

void func_09AE9B90_game_task(Unk09AC46B0 *obj, s32 alt) {
    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228_game_task(obj, 0x26, 0, 0);
        func_09AC73B0_game_task(obj, 1);
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            if (alt == 0) {
                obj->vfunc_88(0, 6, 4);
            } else {
                obj->vfunc_88(0, 0x2A, 4);
            }
        }
        break;
    case 3:
        if (obj->unk6DB != 0) {
            if (alt == 0) {
                obj->vfunc_88(0, 6, 4);
            } else {
                obj->vfunc_88(0, 0x2A, 4);
            }
        }
        break;
    }
}
}
