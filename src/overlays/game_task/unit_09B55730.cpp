/* unit_09B55730: 0x09B55730-0x09B558A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B55730_game_task.
 */

/* func_09B55730_game_task: steps the byte state at +0x1D5. State 0 advances,
 * clears +0x280, calls func_09AC5228_game_task(obj, 0x43, 0, 0) and
 * func_09C97120 with (135.0f, 1.5f) when the byte at +0x1E8 is 0x4F, else
 * (100.0f, 1.0f). State 1 counts down the word at +0x414 and advances with
 * func_09AC5228_game_task(obj, 0x3E, 0, 0) unless bit 0 of +0xBC is set.
 * State 2 counts down +0x414 and, at zero, advances and calls the virtual
 * method at vtable +0x88 with (0, 11, 4). State 3 makes the same virtual
 * call while the byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09B55730_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x43, 0, 0);
        if (obj->unk1E8 == 0x4F) {
            func_09C97120(obj, 1, 0, 135.0f, 1.5f, *(s16 *)&obj->unk414);
        } else {
            func_09C97120(obj, 1, 0, 100.0f, 1.0f, *(s16 *)&obj->unk414);
        }
        break;
    case 1:
        obj->unk414--;
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x3E, 0, 0);
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xB, 4);
        }
        break;
    case 3:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0xB, 4);
        }
        break;
    }
}
}
