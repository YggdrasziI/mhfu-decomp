/* unit_09D1BDA0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BDA0_em01.
 * Same code as func_09D1B898_em01 (src/overlays/em01/unit_09D1B898.cpp) with other symbols and constants.
 */
/* func_09D1BDA0_em01: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5: state 0 advances, clears bit 1
 * of the word at +0x410, calls func_09AC5228(obj, 0x27, 0, 0) and
 * func_09AC73B0(obj, 1) and sets the timer at +0x414 to 12600 when the byte
 * at +0x1E8 is 1, 0x2A or 0x25, else 9000; state 1 advances once bit 0 of
 * the halfword at +0xBC is clear; state 2 calls func_09ACF618 with 0.6 (or
 * 0.3) times the halfword at +0x41E, counts the timer down and, at zero,
 * advances and calls the virtual method at vtable +0x88 with (0, 24, 4);
 * state 3 calls it while the byte at +0x6DB is set. C++ for the virtual
 * call. */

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
s32 func_09ACF618(Unk09AC46B0 *o, s32 step, s32 max, s32 period);
void func_09AD4E58(Unk09AC46B0 *o);

void func_09D1BDA0_em01(Unk089BBE7C *obj) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x27, 0, 0);
        func_09AC73B0(obj, 1);
        if (obj->unk1E8 == 1 || obj->unk1E8 == 0x2A || obj->unk1E8 == 0x25) {
            obj->unk414 = 12600;
        } else {
            obj->unk414 = 9000;
        }
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if (obj->unk1E8 == 1 || obj->unk1E8 == 0x2A || obj->unk1E8 == 0x25) {
            func_09ACF618(obj, 1, (s32)(0.6f * obj->unk41E), 3);
        } else {
            func_09ACF618(obj, 1, (s32)(0.3f * obj->unk41E), 3);
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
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
