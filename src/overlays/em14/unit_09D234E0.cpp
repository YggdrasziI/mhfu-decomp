/* unit_09D234E0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D234E0_em14.
 * Same code as func_09D233A0_em14 (src/overlays/em14/unit_09D233A0.cpp) with other symbols and constants.
 */
/* func_09D234E0_em14: steps the byte state at +0x1D5: state 0 advances,
 * clears the byte at +0x280 and bit 1 of the word at +0x410 and calls
 * func_09AC5228(obj, 0x11, 0, 0); state 1, while the byte at +0x637 is set,
 * advances with func_09AC5228(obj, 0x6B, 0, 0) when func_09AD9A10(obj, 0x40, 1)
 * returns 1, else calls the virtual method at vtable +0x88 with (0, 2, 1)
 * when func_09D1F928_em14 returns nonzero; otherwise it counts the timer at
 * +0x414 down and advances the same way at zero; state 2 advances and calls
 * func_09D1FAB0_em14 once bit 0 of the halfword at +0xBC is clear. C++ for
 * the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_09AD9A10(Unk09AC46B0 *o, s32 arg1, u8 flags);
s32 func_09D1F928_em14(Unk089BBD80 *o);
void func_09D1FAB0_em14(Unk089BBD80 *o);

void func_09D234E0_em14(Unk089BBD80 *obj) {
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
                func_09AC5228(obj, 0x6B, 0, 0);
                obj->unk1D5++;
            } else if (func_09D1F928_em14(obj) != 0) {
                obj->vfunc_88(0, 2, 1);
            }
        } else {
            if (--obj->unk414 <= 0) {
                func_09AC5228(obj, 0x6B, 0, 0);
                obj->unk1D5++;
            }
        }
        break;
    case 2:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09D1FAB0_em14(obj);
        }
        break;
    }
}
}
