/* unit_09D1F940: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F940_em17.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 v);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
void func_09ACF510(Unk09AC46B0 *o, s32 n);
void func_09AD4E58(Unk09AC46B0 *o);

void func_09D1F940_em17(Unk089BBB88 *obj) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x27, 0, 0);
        func_09AC73B0(obj, 1);
        obj->unk414 = 1800;
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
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
