/* unit_09D279E0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D279E0_em75.
 * Same code as func_09D277C8_em75 (src/overlays/em75/unit_09D277C8.cpp) with other symbols and constants.
 */
/* func_09D279E0_em75: calls func_09AD8778(obj, 2), sets the bytes at +0x5F0
 * and +0x4B6 to 5 and 2, then steps the byte state at +0x1D5; afterwards
 * calls func_09ACD390(obj, 0x25, {0, 80, 150, 0}, 1.6f) and, at timer phases
 * of 135 depending on the byte at +0x1E8, func_09D36B58_em75(obj, id, 0x25).
 * C++ for the virtual call. */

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
void func_09D36B58_em75(Unk089BB69C *o, s32 a1, s32 a2);

void func_09D279E0_em75(Unk089BB69C *obj) {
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
    {
        Vec v = {0.0f, 80.0f, 150.0f, 0.0f};
        func_09ACD390(obj, 0x25, &v, 1.6f);
    }
    if (obj->unk1E8 == 0x4B) {
        if (obj->unk414 % 135 == 0) {
            func_09D36B58_em75(obj, 0x55, 0x25);
        }
    } else if (obj->unk1E8 == 0x51) {
        if (obj->unk414 % 135 == 0) {
            func_09D36B58_em75(obj, 0x57, 0x25);
        }
        if (obj->unk414 % 135 == 0x44) {
            func_09D36B58_em75(obj, 0x4F, 0x25);
        }
    } else {
        if (obj->unk414 % 135 == 0) {
            func_09D36B58_em75(obj, 0x57, 0x25);
        }
    }
}
}
