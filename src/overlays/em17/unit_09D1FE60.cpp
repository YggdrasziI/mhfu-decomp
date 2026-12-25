/* unit_09D1FE60: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FE60_em17.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 v);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);

void func_09D1FE60_em17(Unk089BBB88 *obj) {
    obj->unk575 = 2;
    obj->unk276 = 2;
    obj->unk4B6 = 2;
    func_09AD8778(obj, 3);
    switch (obj->unk1D5) {
    case 0:
        obj->unk523 = 0;
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x6B, 0, 0);
        func_09AC73B0(obj, 1);
        obj->unk414 = 600;
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->unk414 = 5400;
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xC, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0xC, 4);
        }
        break;
    }
}
}
