/* unit_09D24C40: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24C40_em17.
 * Same code as func_09D253E0_em15 (src/overlays/em15/unit_09D253E0.cpp) with other symbols.
 */
/* func_09D24C40_em17: three-step state routine on the byte at 0x1D5,
 * after func_09AD8778(obj, 3). C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09D24C40_em17(Unk089BBB88 *o) {
    func_09AD8778(o, 3);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x5F, 0, 0);
        o->unk523 = 1;
        o->unk5F0 = 0x32;
        o->unk4B6 = 2;
        break;
    case 1:
        if (o->unk5F0 < 5) {
            o->unk5F0 = 5;
        }
        o->unk4B6 = 2;
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk4B6 = 0;
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    case 2:
        if (o->unk5F0 < 5) {
            o->unk5F0 = 5;
        }
        if (o->unk6DB) {
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    }
}
}
