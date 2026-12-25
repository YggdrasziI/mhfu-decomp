/* unit_09B0A330: 0x09B0A330-0x09B0A4B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0A330_game_task.
 */

/* func_09B0A330_game_task: steps the byte state at +0x1D5 (states 0 to 2).
 * State 0 sets up the record at a1, state 1 waits on func_08864408 then
 * raises the float at +0x204 to the one at +0x2CC, state 2 calls the
 * virtual method at vtable +0x88 with (0, 6, 0) unless bit 0 of +0xBC is
 * set. C++ for the virtual call and the bool flag test. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Rec {
    char pad00[0x30];
    s32 w30;
    s32 w34;
    s32 w38;
};

extern "C" {

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
u8 func_08864408(f32, UnkObj_A_80 *, s32);

void func_09B0A330_game_task(Unk09AC46B0 *o, Rec *s) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x23, 0, 0);
        s->w30 = 0;
        s->w34 = (u16)(o->unk1F4 + 0x4000);
        s->w38 = 0;
        func_08865E40(o);
        *(s32 *)&o->unk244 = 0x41BACCCD;
        o->unk248 = -27.0f;
        o->unk254 = -2.0f;
        func_09ABAEF0_game_task(o);
        break;
    case 1:
        if (func_08864408(10.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            func_09AC8DE0_game_task(o, &s->w30);
            if (o->unk204 <= o->unk2CC) {
                o->unk1D5++;
                o->unk280 = 0;
                func_09AC5228_game_task(o, 0x24, 0, 0);
            }
        }
        break;
    case 2:
        if (!func_08864408(26.0f, &o->unk80, 0)) {
            o->unk1F4 += 0x2AA;
        }
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->vfunc_88(0, 6, 0);
        }
        break;
    }
}

}
