/* unit_09D256F0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D256F0_em15.
 */
/* func_09D256F0_em15: sets the byte at +0x5F0 to 5 then steps the byte state at
 * +0x1D5 (three states). C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD09E8(Unk09AC46B0 *o);

void func_09D256F0_em15(Unk089BBC84 *o) {
    o->unk5F0 = 5;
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
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            o->unk4B6 = 0;
            func_09AD09E8(o);
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    case 2:
        if (o->unk6DB != 0) {
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    }
}
}
