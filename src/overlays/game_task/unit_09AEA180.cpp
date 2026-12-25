/* unit_09AEA180: 0x09AEA180-0x09AEA3A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA180_game_task.
 */

/* func_09AEA180_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances
 * and runs a set-up sequence; states 1 and 2 advance when bit 0 of the
 * halfword at +0xBC is clear; state 3 counts down the word at +0x414 and
 * state 4 tests the byte at +0x6DB, both calling the virtual method at vtable
 * +0x88 with (0, 0x11, 4), func_09ACD390_game_task(obj, 0x22, {0, 10, 200},
 * 1.6f) and, every 0x87 ticks, func_09ACB610_game_task(obj, 0x57, 0x23, 0).
 * C++ for the virtual call. */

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
void func_09AC73B0_game_task(Unk09AC46B0 *o, s32 i);
void func_09ACB610_game_task(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);
void func_09ACD390_game_task(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);

void func_09AEA180_game_task(Unk09AC46B0 *obj) {
    Vec v0;
    Vec v1;

    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228_game_task(obj, 0x4B, 0, 0);
        func_09AC73B0_game_task(obj, 1);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x80, 0, 0);
        break;
    case 2:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x89, 0, 0);
        break;
    case 3:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0x11, 4);
        }
        v0.y = 10.0f;
        v0.z = 200.0f;
        v0.x = 0.0f;
        func_09ACD390_game_task(obj, 0x22, &v0, 1.6f);
        if (obj->unk414 % 0x87 == 0) {
            func_09ACB610_game_task(obj, 0x57, 0x23, 0);
        }
        break;
    case 4:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x11, 4);
        }
        v1.y = 10.0f;
        v1.z = 200.0f;
        v1.x = 0.0f;
        func_09ACD390_game_task(obj, 0x22, &v1, 1.6f);
        if (obj->unk414 % 0x87 == 0) {
            func_09ACB610_game_task(obj, 0x57, 0x23, 0);
        }
        break;
    }
}
}
