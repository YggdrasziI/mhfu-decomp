/* unit_09D27360: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27360_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD8778(Unk09AC46B0 *o, s32 a);

void func_09D27360_em75(Unk089BB69C *obj) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        if (obj->unk1E8 == 0x4B || obj->unk1E8 == 0x51) {
            func_09AC8EE0(obj, 0x26, 0, 0);
        } else {
            func_09AC5228(obj, 0x26, 0, 0);
        }
        func_09AC73B0(obj, 1);
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    }
}
}
