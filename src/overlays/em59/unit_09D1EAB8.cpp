/* unit_09D1EAB8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EAB8_em59.
 */
/* Close relative of func_09D1D9C0_em20 (src/overlays/em20/unit_09D1D9C0.cpp):
 * animation 0x24, timer 0x2328 at +0x414, func_09ACF618 with half of the
 * halfword at +0x41E. C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
s32 func_09ACF618(Unk09AC46B0 *o, s32 step, s32 max, s32 period);
void func_09AD4E58(Unk09AC46B0 *o);
void func_09D1DCE8_em59(Unk089BF0D8 *o);

void func_09D1EAB8_em59(Unk089BF0D8 *obj) {
    obj->unk4B6 = 2;
    func_09AD8778(obj, 2);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x24, 0, 0);
        func_09AC73B0(obj, 1);
        obj->unk414 = 0x2328;
        break;
    case 1:
        func_09D1DCE8_em59(obj);
        func_09ACF618(obj, 1, (s32)(0.5f * obj->unk41E), 6);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD4E58(obj);
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    }
}
}
