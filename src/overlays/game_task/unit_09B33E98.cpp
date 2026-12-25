/* unit_09B33E98: 0x09B33E98-0x09B34058, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B33E98_game_task.
 */

/* func_09B33E98_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances
 * and starts animation 0x21 (func_09AC5228_game_task when the byte at +0x1E8
 * is 0x34 or 0x55, func_09AC8EE0_game_task otherwise); state 1 waits for bit
 * 0 of +0xBC to clear, advances and starts animation 0x1F; state 2 calls
 * func_09B327F0_game_task(obj, 0), counts down the word at +0x414 and, at
 * zero, advances and calls the virtual method at vtable +0x88 with (0, 4, 4)
 * or (0, 0x26, 4) depending on the flag argument; state 3 makes the same
 * virtual call once the byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09B327F0_game_task(Unk09AC46B0 *o, u8 a1);

void func_09B33E98_game_task(Unk09AC46B0 *obj, u8 alt) {
    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        if (obj->unk1E8 == 0x34 || obj->unk1E8 == 0x55) {
            func_09AC5228_game_task(obj, 0x21, 0, 0);
        } else {
            func_09AC8EE0_game_task(obj, 0x21, 0, 0);
        }
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        func_09B327F0_game_task(obj, 0);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            if (alt == 0) {
                obj->vfunc_88(0, 4, 4);
            } else {
                obj->vfunc_88(0, 0x26, 4);
            }
        }
        break;
    case 3:
        if (obj->unk6DB != 0) {
            if (alt == 0) {
                obj->vfunc_88(0, 4, 4);
            } else {
                obj->vfunc_88(0, 0x26, 4);
            }
        }
        break;
    }
}
}
