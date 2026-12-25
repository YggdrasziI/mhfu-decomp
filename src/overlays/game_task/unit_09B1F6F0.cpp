/* unit_09B1F6F0: 0x09B1F6F0-0x09B1F938, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1F6F0_game_task.
 */

/* func_09B1F6F0_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5; when the countdown
 * at +0x414 ends (or in state 3 when the byte at +0x6DB is set), calls the
 * virtual method at vtable +0x88 with (0, 9 / 0x10 / 0xF, 4) by mode.
 * C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
s32 func_09ACF618_game_task(Unk09AC46B0 *o, s32 step, s32 max, s16 period);
void func_09AD4E58_game_task(Unk09AC46B0 *o);

void func_09B1F6F0_game_task(Unk09AC46B0 *obj, s32 mode) {
    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x21, 0, 0);
        if (mode == 1) {
            obj->unk414 = 0x1518;
        }
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        if (mode == 1) {
            func_09ACF618_game_task(obj, 1, (s32)(0.5f * obj->unk41E), 10);
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            if (mode == 1) {
                func_09AD4E58_game_task(obj);
            }
            switch (mode) {
            case 0:
                obj->vfunc_88(0, 9, 4);
                break;
            case 1:
                obj->vfunc_88(0, 0x10, 4);
                break;
            case 2:
                obj->vfunc_88(0, 0xF, 4);
                break;
            }
        }
        break;
    case 3:
        if ((obj->unk6DB != 0) == 1) {
            switch (mode) {
            case 0:
                obj->vfunc_88(0, 9, 4);
                break;
            case 1:
                obj->vfunc_88(0, 0x10, 4);
                break;
            case 2:
                obj->vfunc_88(0, 0xF, 4);
                break;
            }
        }
        break;
    }
}
}
