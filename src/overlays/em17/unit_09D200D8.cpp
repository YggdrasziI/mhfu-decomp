/* unit_09D200D8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D200D8_em17.
 * Same shape as func_09D1DF78_em40 (src/overlays/em40/unit_09D1DF78.cpp),
 * ending with a call to func_09D1E738_em17.
 */
/* func_09D200D8_em17: calls func_09AD8778(obj, 2), sets the bytes at +0x5F0
 * and +0x4B6 to 5 and 2, then steps the byte state at +0x1D5; afterwards
 * calls func_09D1E738_em17(obj). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
void func_09D1E738_em17(Unk089BBB88 *o);

void func_09D200D8_em17(Unk089BBB88 *obj) {
    func_09AD8778(obj, 2);
    obj->unk5F0 = 5;
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09AC73B0(obj, 1);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(4, 0x13, 3);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(4, 0x13, 3);
        }
        break;
    }
    func_09D1E738_em17(obj);
}
}
