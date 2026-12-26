/* unit_09B5F368: 0x09B5F368-0x09B5F460, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5F368_game_task.
 */
#include "unk_objects.h"

/* func_09B5F368_game_task: three-step state on the byte at +0x1D5. Step 0
 * advances the step, clears +0x280, calls func_09AC5228_game_task(obj, 0x47,
 * 0, 0), func_09ABAEF0_game_task(obj), sets +0x523 and calls
 * func_09C97120(obj, 1, 0, 100.0f, 2.2f, low half of +0x414). Step 1 counts
 * +0x414 down and at zero advances the step and calls the virtual method at
 * vtable +0x88 with 0, 0x11, 4. Step 2 calls the same method when +0x6DB is
 * set. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef float f32;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09B5F368_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x47, 0, 0);
        func_09ABAEF0_game_task(obj);
        obj->unk523 = 1;
        func_09C97120(obj, 1, 0, 100.0f, 2.2f, *(short *)&obj->unk414);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0x11, 4);
        }
        break;
    case 2:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0x11, 4);
        }
        break;
    }
}
}
