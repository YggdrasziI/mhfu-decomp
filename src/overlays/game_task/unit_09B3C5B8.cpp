/* unit_09B3C5B8: 0x09B3C5B8-0x09B3C6F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3C5B8_game_task.
 */

/* func_09B3C5B8_game_task: sets the byte at +0x5F0 to 5, then steps the
 * byte state at +0x1D5 (states 0-2) around func_09AC5228_game_task(obj,
 * 0x4A, 0, 0); state 1 counts down the halfword at +0x77A; the virtual
 * method at vtable +0x88 is called with (0, 14, 4). C++ for the virtual
 * call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09B3C5B8_game_task(Unk09AC46B0 *obj) {
    obj->unk5F0 = 5;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x4A, 0, 0);
        obj->unk523 = 1;
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
        }
        if (--obj->unk77A <= 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->vfunc_88(0, 0xE, 4);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0xE, 4);
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
        }
        break;
    }
}
}
