/* unit_09D26790: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26790_em20.
 */
/* func_09D26790_em20: three-step state routine on the byte at 0x1D5
 * (animation 0x44, key 350.0 on the motion at +0x80, virtual method at
 * vtable +0x88). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(UnkObj_A_80 *, s32, float);

void func_09D26790_em20(Unk089BBA8C *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x44, 0, 0);
        o->unk35E = 5;
        break;
    case 1:
        o->unk35E = 5;
        if (func_08864348(&o->unk80, 0, 350.0f)) {
            o->unk1D5++;
        }
        break;
    case 2:
        o->unk35E = 5;
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->vfunc_88(3, 9, 4);
        }
        break;
    }
}
}
