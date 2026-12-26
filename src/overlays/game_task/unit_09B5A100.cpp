/* unit_09B5A100: 0x09B5A100-0x09B5A298, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A100_game_task.
 */

/* func_09B5A100_game_task: steps the byte state at +0x1D5. State 0 advances,
 * sets +0x280 to 2, calls func_09AC5228_game_task(obj, 0x13, 0, 0) and
 * func_09ABAEF0_game_task, and stores 10.0f at +0x244. State 1 sets +0x244 to
 * 40.0f when func_08864348(66.0f, obj + 0x80, 0) is set, subtracts it from
 * +0x204 and, once at or below +0x2CC, advances, clears +0x280, clamps +0x204
 * and calls func_09AC5228_game_task(obj, 0x14, 0, 0). State 2 advances unless
 * bit 0 of +0xBC is set and calls the virtual method at vtable +0x88 with
 * (4, 5, 3) when the flag argument is set, else (4, 2, 3). State 3 makes the same
 * call while the byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
u8 func_08864348(float, UnkObj_A_80 *, s32);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);

void func_09B5A100_game_task(Unk09AC46B0 *obj, s32 flag) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 2;
        func_09AC5228_game_task(obj, 0x13, 0, 0);
        func_09ABAEF0_game_task(obj);
        obj->unk240.y = 10.0f;
        break;
    case 1:
        if (func_08864348(66.0f, &obj->unk80, 0) != 0) {
            obj->unk240.y = 40.0f;
        }
        obj->unk200.y -= obj->unk240.y;
        if (obj->unk200.y <= obj->unk2CC) {
            obj->unk1D5++;
            obj->unk280 = 0;
            obj->unk200.y = obj->unk2CC;
            func_09AC5228_game_task(obj, 0x14, 0, 0);
        }
        break;
    case 2:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            if ((u8)flag == 0) {
                obj->vfunc_88(4, 2, 3);
            } else {
                obj->vfunc_88(4, 5, 3);
            }
        }
        break;
    case 3:
        if (obj->unk6DB != 0) {
            if ((u8)flag == 0) {
                obj->vfunc_88(4, 2, 3);
            } else {
                obj->vfunc_88(4, 5, 3);
            }
        }
        break;
    }
}
}
