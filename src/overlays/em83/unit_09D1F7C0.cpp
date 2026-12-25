/* unit_09D1F7C0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F7C0_em83.
 * Same code as func_09D1F450_em21 (src/overlays/em21/unit_09D1F450.cpp) with other symbols.
 */
/* func_09D1F7C0_em83: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5: state 0 advances, calls
 * func_09D1E958_em83, clears bit 1 of the word at +0x410, calls
 * func_09AC5228(obj, 0x20, 0, 0) and sets the timer at +0x414 to 0x708;
 * state 1 advances once bit 0 of the halfword at +0xBC is clear and calls
 * func_09AC5228(obj, 0x1F, 0, 0); state 2 moves the halfword at +0x2E4 up
 * towards the one at +0x41E, counts the timer down and, at zero, advances,
 * calls func_09AD4E58 and the virtual method at vtable +0x88 with
 * (0, 0x13, 4); state 3 does the same virtual call while the byte at +0x6DB
 * is set. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD4E58(Unk09AC46B0 *o);
void func_09D1E958_em83(Unk089BB4A4 *o, u8 a, u8 b);

void func_09D1F7C0_em83(Unk089BB4A4 *obj) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09D1E958_em83(obj, 0, 1);
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x20, 0, 0);
        obj->unk414 = 0x708;
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        if (obj->unk2E4 < obj->unk41E) {
            obj->unk2E4++;
        } else {
            obj->unk2E4 = obj->unk41E;
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD4E58(obj);
            obj->vfunc_88(0, 0x13, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x13, 4);
        }
        break;
    }
}
}
