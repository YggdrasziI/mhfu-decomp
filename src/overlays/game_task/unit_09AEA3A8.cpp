/* unit_09AEA3A8: 0x09AEA3A8-0x09AEA520, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA3A8_game_task.
 */

/* func_09AEA3A8_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances,
 * clears bit 1 of the word at +0x410 and sets the timer at +0x414 to 9000;
 * state 1 advances once bit 0 of the halfword at +0xBC is clear; state 2
 * calls func_09ACF618_game_task with 0.3 times the halfword at +0x41E, counts
 * the timer down and, at zero, advances and calls the virtual method at
 * vtable +0x88 with (0, 19, 4); state 3 calls it while the byte at +0x6DB is
 * set. C++ for the virtual call. */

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
void func_09AC73B0_game_task(Unk09AC46B0 *o, s32 i);
s32 func_09ACF618_game_task(Unk09AC46B0 *o, s32 step, s32 max, s16 period);
void func_09AD4E58_game_task(Unk09AC46B0 *o);

void func_09AEA3A8_game_task(Unk09AC46B0 *obj) {
    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228_game_task(obj, 0x20, 0, 0);
        func_09AC73B0_game_task(obj, 1);
        obj->unk414 = 9000;
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        func_09ACF618_game_task(obj, 1, (s32)(0.3f * obj->unk41E), 6);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD4E58_game_task(obj);
            obj->vfunc_88(0, 0x13, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x13, 4);
        }
        break;
    }
}
}
