/* func_09D23AC8_em20: three-step state routine on the byte at 0x1D5.
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
s32 func_09AD82C8(Unk09AC46B0 *o);
void func_09AD7A08(Unk09AC46B0 *o, void *p, s32 a);

void func_09D23AC8_em20(Unk089BBA8C *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x6E, 0, 0);
        func_09AC92B0(o, 0, 0);
        o->unk35E = 5;
        if ((s8)func_09AD82C8(o) == 0) {
            func_09AD7A08(o, (char *)&o->unk200, 0);
        }
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 300;
            o->vfunc_88(3, 7, 1);
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            if (o->unk6DB) {
                o->vfunc_88(3, 7, 1);
            }
        }
        break;
    }
}
}
