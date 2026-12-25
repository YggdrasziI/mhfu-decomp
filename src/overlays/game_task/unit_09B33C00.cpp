/* unit_09B33C00: 0x09B33C00-0x09B33E00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B33C00_game_task.
 */

/* func_09B33C00_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5; in state 2 calls
 * func_09ACF618_game_task with a scale and period chosen by
 * func_09B31CC8_game_task / func_09B31D00_game_task, and when the countdown at
 * +0x414 ends (or in state 3 when the byte at +0x6DB is set) calls the virtual
 * method at vtable +0x88 with (0, 0x1A, 4). C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
s32 func_09ACF618_game_task(Unk09AC46B0 *o, s32 step, s32 max, s16 period);
void func_09AD4E58_game_task(Unk09AC46B0 *o);
u8 func_09B31CC8_game_task(Unk09AC46B0 *o);
u8 func_09B31D00_game_task(Unk09AC46B0 *o);
void func_09B327F0_game_task(Unk09AC46B0 *o, u8 a);

void func_09B33C00_game_task(Unk09AC46B0 *obj) {
    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x22, 0, 0);
        obj->unk414 = 0x1518;
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        if (func_09B31CC8_game_task(obj) == 1) {
            func_09ACF618_game_task(obj, 1, (s32)(0.4f * obj->unk41E), 6);
        } else if (func_09B31D00_game_task(obj) == 1) {
            func_09ACF618_game_task(obj, 1, (s32)(0.5f * obj->unk41E), 8);
        } else {
            func_09ACF618_game_task(obj, 1, (s32)(0.5f * obj->unk41E), 6);
        }
        func_09B327F0_game_task(obj, 0);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD4E58_game_task(obj);
            obj->vfunc_88(0, 0x1A, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x1A, 4);
        }
        break;
    }
}
}
