/* unit_09AF4C88: 0x09AF4C88-0x09AF4D90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4C88_game_task.
 */

/* func_09AF4C88_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances
 * and runs a set-up sequence; state 1 calls func_09ACD390_game_task(obj, 10,
 * {0, 0, 10}, 0.6f), calls func_09ACB610_game_task every 135 ticks of the
 * word at +0x414, counts it down and, when it reaches zero, advances the
 * state and calls its virtual method at vtable +0x88 with (0, 13, 4). C++ for
 * the virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACC3A0_game_task(Unk09AC46B0 *o);
void func_09ACD390_game_task(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
void func_09ACB610_game_task(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);

void func_09AF4C88_game_task(Unk09AC46B0 *obj) {
    Vec v;

    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x43, 0, 0);
        func_09ACC3A0_game_task(obj);
        break;
    case 1:
        v.z = 10.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        func_09ACD390_game_task(obj, 0xA, &v, 0.6f);
        if (obj->unk414 % 0x87 == 0) {
            func_09ACB610_game_task(obj, 0x12, 0, 0);
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xD, 4);
        }
        break;
    }
}
}
