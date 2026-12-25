/* unit_09B5F268: 0x09B5F268-0x09B5F368, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5F268_game_task.
 */

/* func_09B5F268_game_task: calls func_09AD8778_game_task(obj, 4), then steps
 * the byte state at +0x1D5 (states 0-2); state 0 calls
 * func_09AC5228_game_task(obj, 0x47, 0, 0), stores the half at +0x360 plus
 * 0x8000 at +0x1F4 and calls func_09ABAEF0_game_task; state 1 calls
 * func_09ACD3F0_game_task, counts the timer at +0x414 down and calls the
 * virtual method at vtable +0x88 with (0, 0x10, 4); state 2 calls it again
 * while the byte at +0x6DB is set. C++ for the virtual call. */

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

void func_09B5F268_game_task(Unk09AC46B0 *obj) {
    func_09AD8778_game_task(obj, 4);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x47, 0, 0);
        obj->unk1F4 = obj->unk360 + 0x8000;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        func_09ACD3F0_game_task(obj, 2);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    }
}
}
