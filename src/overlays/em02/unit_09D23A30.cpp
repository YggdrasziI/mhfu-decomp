/* func_09D23A30_em02: steps the byte state at +0x1D5: state 0 advances,
 * clears the byte at +0x280 and bit 1 of the word at +0x410, calls
 * func_09AC5228(obj, 0x22, 0, 0) and func_09ACC728(obj), sets the byte at
 * +0x523 and calls func_09ABAEF0(obj); state 1 advances once
 * func_08864348(296.0, obj + 0x80, 0) is non-zero and calls
 * func_09AC5228(obj, 0x1B, 0xC, 0x124); state 2 calls func_09ACD3F0(obj, 2),
 * counts down the word at +0x414 and, when it reaches zero, advances and
 * calls the virtual method at vtable +0x88 with (0, 6, 4); state 3 calls it
 * while the byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACC728(Unk09AC46B0 *o);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a1);
u8 func_08864348(float, UnkObj_A_80 *, s32);

void func_09D23A30_em02(Unk089BE6B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x22, 0, 0);
        func_09ACC728(obj);
        obj->unk523 = 1;
        func_09ABAEF0(obj);
        break;
    case 1:
        if (func_08864348(296.0f, &obj->unk80, 0)) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x1B, 0xC, 0x124);
        }
        break;
    case 2:
        func_09ACD3F0(obj, 2);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 6, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 6, 4);
        }
        break;
    }
}
}
