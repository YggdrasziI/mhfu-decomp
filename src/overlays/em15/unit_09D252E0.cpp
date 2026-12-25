/* unit_09D252E0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D252E0_em15.
 */
/* func_09D252E0_em15: three-step state routine on the byte at +0x1D5, between
 * func_09AD8778(obj, 4) and func_09ACD3F0(obj, 2), with a countdown on the
 * word at +0x414. C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a1);

void func_09D252E0_em15(Unk089BBC84 *o) {
    func_09AD8778(o, 4);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x4C, 0, 0);
        o->unk523 = 1;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->vfunc_88(0, 0x16, 4);
        }
        break;
    case 2:
        if (o->unk6DB != 0) {
            o->vfunc_88(0, 0x16, 4);
        }
        break;
    }
    func_09ACD3F0(o, 2);
}
}
