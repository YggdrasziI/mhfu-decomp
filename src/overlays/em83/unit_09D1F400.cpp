/* unit_09D1F400: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F400_em83.
 * Same code as func_09D1F090_em21 (src/overlays/em21/unit_09D1F090.cpp) with other symbols.
 */
/* func_09D1F400_em83: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5 (states 0-4): state 0 advances,
 * calls func_09D1E958_em83, clears bit 1 of the word at +0x410 and calls
 * func_09AC5228(obj, 0x4B, 0, 0); states 1 and 2 advance once bit 0 of the
 * halfword at +0xBC is clear and call func_09AC5228 with 0x80 / 0x89;
 * state 3 counts the timer at +0x414 down and, at zero, advances and calls
 * the virtual method at vtable +0x88 with (0, 0xF, 4); state 4 does the same
 * call while the byte at +0x6DB is set. C++ for the virtual call. */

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

void func_09D1F400_em83(Unk089BB4A4 *obj) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09D1E958_em83(obj, 1, 1);
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x4B, 0, 0);
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x80, 0, 0);
        }
        break;
    case 2:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x89, 0, 0);
        }
        break;
    case 3:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xF, 4);
        }
        break;
    case 4:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0xF, 4);
        }
        break;
    }
}
}
