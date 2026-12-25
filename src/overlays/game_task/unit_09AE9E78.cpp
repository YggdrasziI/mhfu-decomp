/* unit_09AE9E78: 0x09AE9E78-0x09AEA0A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9E78_game_task.
 */

/* func_09AE9E78_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5 (states 0-4).
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"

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
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0_game_task(Unk09AC46B0 *o, s32 a);
void func_09ACD390_game_task(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
void func_09ACB610_game_task(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);

void func_09AE9E78_game_task(Unk09AC46B0 *obj) {
    Vec v3;
    Vec v4;

    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 1;
        obj->unk410 &= ~2;
        func_09AC5228_game_task(obj, 0x4B, 0, 0);
        func_09AC73B0_game_task(obj, 1);
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x80, 0, 0);
        }
        break;
    case 2:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x89, 0, 0);
        }
        break;
    case 3:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xF, 4);
        }
        v3.x = 0.0f;
        v3.y = 10.0f;
        v3.z = 200.0f;
        func_09ACD390_game_task(obj, 0x22, &v3, 1.6f);
        if (obj->unk414 % 0x87 == 0) {
            func_09ACB610_game_task(obj, 0x57, 0x23, 0);
        }
        break;
    case 4:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0xF, 4);
        }
        v4.x = 0.0f;
        v4.y = 10.0f;
        v4.z = 200.0f;
        func_09ACD390_game_task(obj, 0x22, &v4, 1.6f);
        if (obj->unk414 % 0x87 == 0) {
            func_09ACB610_game_task(obj, 0x57, 0x23, 0);
        }
        break;
    }
}
}
