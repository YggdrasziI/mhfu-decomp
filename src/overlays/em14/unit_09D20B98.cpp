/* unit_09D20B98: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20B98_em14.
 * Close relative of func_09D1B898_em01 (src/overlays/em01/unit_09D1B898.cpp).
 */
/* func_09D20B98_em14: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5: state 0 advances, clears bit 1
 * of the word at +0x410, calls func_09AC5228(obj, 0x27, 0, 0), sets the
 * timer at +0x414 to 600 and calls func_09AC73B0(obj, 1); state 1 advances
 * once bit 0 of the halfword at +0xBC is clear; state 2 calls func_09ACF510
 * with 1 while the halfword at +0x2E4 is below the one at +0x41E (else with
 * that value), counts the timer down and, at zero, advances and calls the
 * virtual method at vtable +0x88 with (0, 24, 4); state 3 calls it while the
 * byte at +0x6DB is set. C++ for the virtual call. */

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
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
void func_09ACF510(Unk09AC46B0 *o, s32 a);
void func_09AD4E58(Unk09AC46B0 *o);

void func_09D20B98_em14(Unk089BBD80 *obj) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x27, 0, 0);
        obj->unk414 = 600;
        func_09AC73B0(obj, 1);
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if (obj->unk2E4 < obj->unk41E) {
            func_09ACF510(obj, 1);
        } else {
            func_09ACF510(obj, obj->unk41E);
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09ACF510(obj, obj->unk41E);
            func_09AD4E58(obj);
            obj->vfunc_88(0, 0x18, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x18, 4);
        }
        break;
    }
}
}
