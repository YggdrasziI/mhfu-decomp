/* unit_09B19E70: 0x09B19E70-0x09B19FF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19E70_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B19E70_game_task: steps the byte state at +0x1D5 (states 0 to 2).
 * State 0 sets up the record at +0x790, state 1 waits on func_08864408 then
 * raises the float at +0x204 to the one at +0x2CC, state 2 steps the state and calls the
 * virtual method at vtable +0x88 with (0, 6, 0) unless bit 0 of +0xBC is
 * set. C++ for the virtual call and the bool flag test. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
u8 func_08864408(f32, UnkObj_A_80 *, s32);

void func_09B19E70_game_task(Unk09AC46B0 *o) {
    Unk089BC950_790 *s = (Unk089BC950_790 *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x23, 0, 0);
        s->unk20 = 0;
        s->unk24 = (u16)(o->unk1F4 + 0x4000);
        s->unk28 = 0;
        func_08865E40(o);
        *(s32 *)&o->unk244 = 0x41BACCCD;
        o->unk248 = -27.0f;
        o->unk254 = -2.0f;
        func_09ABAEF0_game_task(o);
        break;
    case 1:
        if (func_08864408(10.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            func_09AC8DE0_game_task(o, &s->unk20);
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
            o->unk1D5++;
            o->vfunc_88(0, 6, 0);
        }
        break;
    }
}

}
