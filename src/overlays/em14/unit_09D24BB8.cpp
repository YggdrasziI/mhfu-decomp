/* unit_09D26C38: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24BB8_em14.
 */
/* func_09D24BB8_em14: three-step state routine on the byte at 0x1D5.
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD09E8(Unk09AC46B0 *o);

void func_09D24BB8_em14(Unk089BBD80 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x62, 0, 0);
        o->unk4B6 = 2;
        break;
    case 1:
        o->unk4B6 = 2;
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk4B6 = 0;
            func_09AD09E8(o);
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    }
}
}
