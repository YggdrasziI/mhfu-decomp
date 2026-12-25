/* unit_09B19A08: 0x09B19A08-0x09B19B58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19A08_game_task.
 */

/* func_09B19A08_game_task: steps the byte state at +0x1D5 (states 0 to 2).
 * State 0 selects motion 0x1F, resets the sub-block at +0x790 and sets the
 * floats at +0x244, +0x248 and +0x254; state 1 waits for
 * func_08864408(10.0f, obj + 0x80, 0), then moves until the float at +0x204
 * reaches the one at +0x2CC and selects motion 0x20; state 2 waits for bit 0
 * of +0xBC to clear and calls the virtual method at vtable +0x88 with
 * (0, 6, 0). C++ for the virtual call and the bool flag test. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20;
    s32 w24;
    s32 w28;
};

extern "C" {

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);

void func_09B19A08_game_task(Unk09AC46B0 *o) {
    Sub *s;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x1F, 0, 0);
        s->w20 = 0;
        s->w24 = o->unk1F4;
        s->w28 = 0;
        func_08865E40(o);
        *(s32 *)&o->unk244 = 0x41BACCCD;
        o->unk248 = -27.0f;
        o->unk254 = -2.0f;
        func_09ABAEF0_game_task(o);
        break;
    case 1:
        if (func_08864408(10.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            func_09AC8DE0_game_task(o, &s->w20);
            if (o->unk204 <= o->unk2CC) {
                o->unk1D5++;
                o->unk280 = 0;
                func_09AC5228_game_task(o, 0x20, 0, 0);
            }
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        o->vfunc_88(0, 6, 0);
        break;
    }
}

}
