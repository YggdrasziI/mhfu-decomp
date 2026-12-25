/* unit_09AE2958: 0x09AE2958-0x09AE2A50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2958_game_task.
 */

/* func_09AE2958_game_task: steps the byte state at +0x1D5. State 0 advances,
 * clears +0x280, calls func_09AC5228_game_task(obj, 0x47, 0, 0) and
 * func_09ABAEF0_game_task, sets +0x523 to 1 and calls func_09C97120(obj, 1,
 * 0, 100.0f, 1.2f, halfword at +0x414). State 1 counts down the word at
 * +0x414 and, when it reaches zero, advances the state and calls its virtual
 * method at vtable +0x88 with (0, 13, 4). State 2 makes the same virtual call
 * while the byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09AE2958_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x47, 0, 0);
        func_09ABAEF0_game_task(obj);
        obj->unk523 = 1;
        func_09C97120(obj, 1, 0, 100.0f, 1.2f, *(s16 *)&obj->unk414);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xD, 4);
        }
        break;
    case 2:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0xD, 4);
        }
        break;
    }
}
}
