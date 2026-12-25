/* unit_09D21968: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21968_em14.
 * Same code as func_09D21580_em14 (src/overlays/em14/unit_09D21580.cpp) with other symbols.
 */
/* func_09D21968_em14: byte state machine at +0x1D5. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_09AD9A10(Unk09AC46B0 *o, s32 arg1, u8 flags);
s32 func_09D1F928_em14(Unk089BBD80 *o);
void func_09D1FAB0_em14(Unk089BBD80 *o);

void func_09D21968_em14(Unk089BBD80 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x11, 0, 0);
        break;
    case 1:
        if (obj->unk637 != 0) {
            if ((u8)func_09AD9A10(obj, 0x40, 1) == 1) {
                obj->unk1D5++;
                func_09AC5228(obj, 0x64, 0, 0);
            } else if (func_09D1F928_em14(obj)) {
                obj->vfunc_88(0, 2, 1);
            }
        } else {
            if (--obj->unk414 <= 0) {
                obj->unk1D5++;
                func_09AC5228(obj, 0x64, 0, 0);
            }
        }
        break;
    case 2:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09D1FAB0_em14(obj);
        }
        break;
    }
}
}
