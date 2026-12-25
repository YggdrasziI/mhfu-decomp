/* unit_09D24F58: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24F58_em40.
 * Same code as func_09D25AE0_em01 (src/overlays/em01/unit_09D25AE0.cpp) with other symbols and constants.
 */
/* func_09D24F58_em40: state machine on the byte at +0x1D5 (states 0 to 2).
 * C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864408(f32, UnkObj_A_80 *, s32);

void func_09D24F58_em40(Unk089BB798 *o) {
    u8 st;

    o->unk35E = 5;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x41, 0, 0);
        break;
    case 1:
        if (func_08864408(52.0f, &o->unk80, 0)) {
            if (!func_08864408(122.0f, &o->unk80, 0)) {
                o->unk1F4 -= (u16)(936.0f * o->unk4B0);
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5++;
        o->unk1F4 -= 8;
        o->vfunc_88(4, 0x14, 3);
        break;
    case 2:
        if (o->unk6DB != 0) {
            o->vfunc_88(4, 0x14, 3);
        }
        break;
    }
}
}
