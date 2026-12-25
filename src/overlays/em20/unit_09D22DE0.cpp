/* func_09D22DE0_em20: four-state update on the byte at 0x1D5.
 * C++ for the virtual call (vtable +0x88).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;

#pragma exceptions off


extern "C" {
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
void func_09D22DE0_em20(Unk089BBA8C *o);
}

void func_09D22DE0_em20(Unk089BBA8C *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x44, 0, 0);
        o->unk35E = 5;
        break;
    case 1:
        o->unk35E = 5;
        if (func_08864348(350.0f, &o->unk80, 0)) {
            o->unk1D5++;
        }
        break;
    case 2:
        o->unk35E = 5;
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 300;
            o->vfunc_88(3, 9, 1);
        }
        break;
    case 3:
        o->unk35E = 5;
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            if (o->unk6DB) {
                o->vfunc_88(3, 9, 1);
            }
        }
        break;
    }
}
