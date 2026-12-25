/* unit_09D1D9C0: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D9C0_em20.
 * Close relative of func_09D1DF60_em82 (src/overlays/em82/unit_09D1DF60.cpp): the timer and
 * the func_09ACF618 arguments depend on the byte at +0x1E8 (6 or 0x26: 0x1518, 0.35f, 9;
 * else 0x2328, 0.4f, 5).
 */
/* func_09D1D9C0_em20: calls func_09AD8778(o, 2), sets the byte at +0x4B6 to 2,
 * then steps the byte state at +0x1D5; in state 2 calls func_09ACF618 with
 * 0.35 or 0.4 times the halfword at +0x41E, and when the countdown at +0x414 ends
 * (or in state 3 when the byte at +0x6DB is set) calls the virtual method at
 * vtable +0x88 with (0, 0x17, 4). C++ for the virtual call. */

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

void func_09D1D9C0_em20(Unk089BBA8C *obj) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x20, 0, 0);
        func_09AC73B0(obj, 1);
        if (obj->unk1E8 == 6 || obj->unk1E8 == 0x26) {
            obj->unk414 = 0x1518;
        } else {
            obj->unk414 = 0x2328;
        }
        break;
    case 1:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        if (obj->unk1E8 == 6 || obj->unk1E8 == 0x26) {
            func_09ACF618(obj, 1, (s32)(0.35f * obj->unk41E), 9);
        } else {
            func_09ACF618(obj, 1, (s32)(0.4f * obj->unk41E), 5);
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD4E58(obj);
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    }
}
}
