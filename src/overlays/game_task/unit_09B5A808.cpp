/* unit_09B5A808: 0x09B5A808-0x09B5A918, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A808_game_task.
 */

/* func_09B5A808_game_task: steps the byte state at +0x1D5. State 0 sets
 * the byte at +0x280 to 2, calls func_09AC5228_game_task(obj, 0x13, 0, 0)
 * and sets the float at +0x244 to 10.0f; state 1 sets it to 40.0f on a
 * key (66.0f), subtracts it from +0x204 and, once at or below +0x2CC,
 * clamps and calls func_09AC5228_game_task(obj, 0x14, 0, 0); state 2
 * calls the virtual method at vtable +0x88 with (5, 0, 2) unless the flag at
 * +0xBC is set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(f32, UnkObj_A_80 *, s32);

void func_09B5A808_game_task(Unk09AC46B0 *o) {
    u8 st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        func_09AC5228_game_task(o, 0x13, 0, 0);
        o->unk240.y = 10.0f;
        break;
    case 1:
        if ((u8)func_08864348(66.0f, &o->unk80, 0) != 0) {
            o->unk240.y = 40.0f;
        }
        o->unk200.y -= o->unk240.y;
        if (o->unk200.y <= o->unk2CC) {
            o->unk200.y = o->unk2CC;
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x14, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->vfunc_88(5, 0, 2);
        break;
    }
}

}
