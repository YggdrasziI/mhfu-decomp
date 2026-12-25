/* unit_09D1E818: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E818_em20.
 * Same code as func_09D1E6B8_em20 (src/overlays/em20/unit_09D1E6B8.cpp) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 a);
void func_09ACD390(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
void func_09ACB610(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);

void func_09D1E818_em20(Unk089BBA8C *obj) {
    Vec v;

    obj->unk5F0 = 5;
    func_09AD8778(obj, 2);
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
    v.x = 0.0f;
    v.y = 10.0f;
    v.z = 140.0f;
    v.w = 0.0f;
    func_09ACD390(obj, 0x22, &v, 1.6f);
    if (obj->unk414 % 0x87 == 0) {
        func_09ACB610(obj, 0x57, 0x23, 0);
    }
}
}
