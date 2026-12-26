/* unit_09B136E8: 0x09B136E8-0x09B13860, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B136E8_game_task.
 */

/* func_09B136E8_game_task: steps the byte state at +0x1D5 (states 0-3);
 * state 0 clears +0x280, calls func_09AC5228_game_task (0x10 or 0x15 by the
 * halfword at +0x324), func_09ABAEF0_game_task, sets +0x523 and calls
 * func_09AD8778_game_task(obj, 4); states 1-2 call func_09AD8778_game_task
 * (obj, 4) first; state 2 counts the word at +0x414 down and calls the
 * virtual method at vtable +0x88 with (4, 7, 4). C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09ACD3F0_game_task(Unk09AC46B0 *o, s32 a1);

void func_09B136E8_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk280 = 0;
        if (obj->unk324[0] == 0x3F6) {
            func_09AC5228_game_task(obj, 0x10, 0, 0);
            obj->unk1D5 = 2;
        } else {
            func_09AC5228_game_task(obj, 0x15, 0, 0);
            obj->unk1D5++;
        }
        func_09ABAEF0_game_task(obj);
        obj->unk523 = 1;
        func_09AD8778_game_task(obj, 4);
        break;
    case 1:
        func_09AD8778_game_task(obj, 4);
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x10, 0, 0);
        }
        break;
    case 2:
        func_09AD8778_game_task(obj, 4);
        func_09ACD3F0_game_task(obj, 2);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(4, 7, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(4, 7, 4);
        }
        break;
    }
}
}
