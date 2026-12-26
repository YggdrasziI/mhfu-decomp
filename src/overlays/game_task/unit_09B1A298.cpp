/* unit_09B1A298: 0x09B1A298-0x09B1A388, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1A298_game_task.
 */
#include "unk_objects.h"

/* func_09B1A298_game_task: state machine on the byte at +0x1D5.
 * State 0: advances to 1, clears +0x280, calls func_09AC5228_game_task(obj,
 * 0x2A, 0, 0), func_09ABAEF0_game_task(obj) and func_09C97120(obj, 1, 14,
 * 50.0f, 1.0f, low halfword of +0x414). State 1: decrements the counter at
 * +0x414 and, when it reaches 0 or less, advances the state and calls the
 * virtual method at vtable +0x88 with 0, 16, 4. State 2: makes the same
 * virtual call when +0x6DB is set. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef float f32;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09B1A298_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x2A, 0, 0);
        func_09ABAEF0_game_task(obj);
        func_09C97120(obj, 1, 14, 50.0f, 1.0f, *(short *)&obj->unk414);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 16, 4);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 16, 4);
        }
        break;
    }
}
}
