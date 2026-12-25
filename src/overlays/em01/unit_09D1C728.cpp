/* unit_09D1C728: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C728_em01.
 * Same code as func_09D1C5D0_em01 (src/overlays/em01/unit_09D1C5D0.cpp) with other symbols and constants.
 */
/* func_09D1C728_em01: calls func_09AD8778(obj, 2), sets the bytes at +0x5F0
 * and +0x4B6 to 5 and 2, then steps the byte state at +0x1D5; afterwards
 * calls func_09ACD390(obj, 0x22, {0, 10, 140}, 1.6f) and, at timer phases
 * of 135, func_09D2A658_em01(obj, 0x57, 0x23). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
void func_09ACD390(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
void func_09D2A658_em01(Unk089BBE7C *o, s32 a1, s32 a2);

void func_09D1C728_em01(Unk089BBE7C *obj) {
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
    v.y = 10.0f;
    v.z = 140.0f;
    v.x = 0.0f;
    func_09ACD390(obj, 0x22, &v, 1.6f);
    if (obj->unk414 % 135 == 0) {
        func_09D2A658_em01(obj, 0x57, 0x23);
    }
}
}
