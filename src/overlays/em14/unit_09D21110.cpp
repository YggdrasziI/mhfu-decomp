/* unit_09D21110: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21110_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec3 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec3;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
void func_09ACD390(Unk09AC46B0 *o, s32 a1, Vec3 *v, f32 f);
u8 func_09D1F9A8_em14(Unk09AC46B0 *o);
void func_09D26CA0_em14(Unk089BBD80 *o, s32 a1, s32 a2);

void func_09D21110_em14(Unk089BBD80 *obj) {
    Vec3 v;

    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        if (func_09D1F9A8_em14(obj) == 1) {
            obj->unk280 = 0;
            obj->unk1D5++;
            func_09AC5228(obj, 0x61, 0, 0);
        } else {
            obj->unk280 = 4;
            if (obj->unk324[0] != 0x451) {
                func_09AC5228(obj, 0x69, 0, 0);
            }
        }
        obj->unk410 &= ~2;
        func_09AC73B0(obj, 1);
        break;
    case 1:
        if (obj->unk80.unk10[0].unk2E) {
            obj->unk280 = 4;
        } else {
            obj->unk280 = 0;
        }
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk280 = 0;
            obj->unk1D5++;
            func_09AC5228(obj, 0x61, 0, 0);
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(4, 0x12, 3);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(4, 0x12, 3);
        }
        break;
    }
    v.x = 0.0f;
    v.y = 10.0f;
    v.z = 140.0f;
    func_09ACD390(obj, 0x22, &v, 1.6f);
    if (obj->unk414 % 0x87 == 0) {
        func_09D26CA0_em14(obj, 0x57, 0x23);
    }
}
}
