/* unit_09AE0F48: 0x09AE0F48-0x09AE1020, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0F48_game_task.
 */

/* func_09AE0F48_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances
 * and runs a set-up sequence; state 1 calls func_09ACD390_game_task(obj, 11,
 * {0, 0, 10}, 1.0f), counts down the word at +0x414 and, when it reaches
 * zero, advances the state and calls its virtual method at vtable +0x88 with
 * (0, 11, 4). C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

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

void func_09AE0F48_game_task(Unk09AC46B0 *obj) {
    Vec v;

    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x46, 0, 0);
        func_09ACC3A0_game_task(obj);
        break;
    case 1:
        v.z = 10.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        func_09ACD390_game_task(obj, 0xB, &v, 1.0f);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xB, 4);
        }
        break;
    }
}
}
