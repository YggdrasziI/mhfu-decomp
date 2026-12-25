/* unit_09D1ED18: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ED18_em83.
 * Same code as func_09D1E9B0_em21 (src/overlays/em21/unit_09D1E9B0.cpp) with other symbols.
 */
/* func_09D1ED18_em83: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5: state 0 advances, calls
 * func_09D1E958_em83, clears bit 1 of the word at +0x410 and calls
 * func_09AC5228(obj, 0x26, 0, 0); state 1 advances once bit 0 of the
 * halfword at +0xBC is clear and calls func_09AC5228(obj, 0x22, 0, 0);
 * state 2 counts the timer at +0x414 down and, at zero, advances and calls
 * the virtual method at vtable +0x88 with (0, 6, 4), or (0, 0x2A, 4) when the
 * second argument is set; state 3 does the same call while the byte at
 * +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09D1E958_em83(Unk089BB4A4 *o, u8 a, u8 b);

void func_09D1ED18_em83(Unk089BB4A4 *obj, s32 alt) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09D1E958_em83(obj, 0, 1);
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x26, 0, 0);
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            if (alt == 0) {
                obj->vfunc_88(0, 6, 4);
            } else {
                obj->vfunc_88(0, 0x2A, 4);
            }
        }
        break;
    case 3:
        if (obj->unk6DB) {
            if (alt == 0) {
                obj->vfunc_88(0, 6, 4);
            } else {
                obj->vfunc_88(0, 0x2A, 4);
            }
        }
        break;
    }
}
}
