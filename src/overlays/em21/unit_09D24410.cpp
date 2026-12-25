/* unit_09D24410: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24410_em21.
 * Same code as func_09D24B40_em17 (src/overlays/em17/unit_09D24B40.cpp), with a call to
 * func_09D1E460_em21 in place of the byte store at +0x280 and other constants.
 */
/* func_09D24410_em21: calls func_09AD8778(obj, 4), then steps
 * the byte state at +0x1D5: state 0 advances, calls func_09D1E460_em21(obj, 0, 0),
 * clears bit 1 of the word at +0x410, and calls func_09ABAEF0(obj) and
 * func_09AC5228(obj, 0x4C, 0, 0); state 1 counts down the word at
 * +0x414 and, when it reaches zero, advances and calls the virtual method at
 * vtable +0x88 with (0, 0x14, 4); state 2 calls it while the byte at +0x6DB is
 * set. Ends with func_09ACD3F0(obj, 2). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09D1E460_em21(Unk089BB990 *o, u8 a1, u8 a2);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a1);

void func_09D24410_em21(Unk089BB990 *obj) {
    func_09AD8778(obj, 4);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09D1E460_em21(obj, 0, 0);
        obj->unk410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x4C, 0, 0);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0x14, 4);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x14, 4);
        }
        break;
    }
    func_09ACD3F0(obj, 2);
}
}
