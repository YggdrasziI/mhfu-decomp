/* unit_09D26FC0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26FC0_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
void func_09AD8778(Unk09AC46B0 *o, s32 a);
s32 func_09ACF618(Unk09AC46B0 *o, s32 step, s32 max, s32 period);
void func_09AD4E58(Unk09AC46B0 *o);

void func_09D26FC0_em75(Unk089BB69C *obj, s32 a1) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        if (a1 == 0) {
            obj->unk280 = 0;
        } else {
            obj->unk280 = 4;
        }
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x26, 0, 0);
        func_09AC73B0(obj, 1);
        if (obj->unk1E8 == 0x4B || obj->unk1E8 == 0x51) {
            obj->unk414 = 9000;
        } else {
            obj->unk414 = 7200;
        }
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if (obj->unk1E8 == 0x4B || obj->unk1E8 == 0x51) {
            func_09ACF618(obj, 1, (s32)(0.4f * obj->unk41E), 6);
        } else {
            func_09ACF618(obj, 1, (s32)(0.7f * obj->unk41E), 6);
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD4E58(obj);
            if (a1 == 0) {
                obj->vfunc_88(0, 0xE, 4);
            } else {
                obj->vfunc_88(0, 0x1D, 4);
            }
        }
        break;
    case 3:
        if (obj->unk6DB) {
            if (a1 == 0) {
                obj->vfunc_88(0, 0xE, 4);
            } else {
                obj->vfunc_88(0, 0x1D, 4);
            }
        }
        break;
    }
}
}
