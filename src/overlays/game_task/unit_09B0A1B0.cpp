/* unit_09B0A1B0: 0x09B0A1B0-0x09B0A330, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0A1B0_game_task.
 */

/* func_09B0A1B0_game_task: steps the byte state at +0x1D5. State 0 advances,
 * calls func_09AC5228_game_task(obj, 0x25, 0, 0), fills the words at +0x30,
 * +0x34, +0x38 of the second argument and sets three floats; state 1 waits on
 * func_08864408 then compares two floats to advance; state 2 turns the word at
 * +0x1F4 and calls the virtual method at vtable +0x88 with (0, 6, 0).
 * C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Arg {
    char pad00[0x30];
    s32 w30; /* 0x30 */
    s32 w34; /* 0x34 */
    s32 w38; /* 0x38 */
};

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
u8 func_08864408(UnkObj_A_80 *, s32, f32);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);

void func_09B0A1B0_game_task(Unk09AC46B0 *obj, Arg *arg) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x25, 0, 0);
        arg->w30 = 0;
        arg->w34 = (u16)(obj->unk1F4 - 0x4000);
        arg->w38 = 0;
        func_08865E40(obj);
        *(s32 *)&obj->unk244 = 0x41BACCCD; /* 23.35f */
        *(s32 *)&obj->unk248 = 0xC1D80000; /* -27.0f */
        *(s32 *)&obj->unk254 = 0xC0000000; /* -2.0f */
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (func_08864408(&obj->unk80, 0, 10.0f)) {
            obj->unk280 = 2;
            func_09AC8DE0_game_task(obj, &arg->w30);
            if (obj->unk204 <= obj->unk2CC) {
                obj->unk1D5++;
                obj->unk280 = 0;
                func_09AC5228_game_task(obj, 0x26, 0, 0);
            }
        }
        break;
    case 2:
        if (!func_08864408(&obj->unk80, 0, 26.0f)) {
            obj->unk1F4 -= 0x2AA;
        }
        if (((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->vfunc_88(0, 6, 0);
        }
        break;
    }
}
}
