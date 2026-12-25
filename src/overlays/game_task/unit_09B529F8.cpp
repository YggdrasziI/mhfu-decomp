/* unit_09B529F8: 0x09B529F8-0x09B52B40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B529F8_game_task.
 */

/* func_09B529F8_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5 (states 0-3);
 * state 0 calls func_09AC5228_game_task(obj, 0x43, 0, 0), state 1 waits for
 * bit 0 of +0xBC to clear then calls it with 0x3E, state 2 calls
 * func_09ACD390_game_task(obj, 10, {0, 0, 10}, 0.6f), counts the word at
 * +0x414 down and calls the virtual method at vtable +0x88 with (0, 10, 4);
 * state 3 calls it again while the byte at +0x6DB is set. C++ for the
 * virtual call. */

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
void func_09ACD390_game_task(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);

void func_09B529F8_game_task(Unk09AC46B0 *obj) {
    Vec v;

    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x43, 0, 0);
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x3E, 0, 0);
        }
        break;
    case 2:
        v.z = 10.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        func_09ACD390_game_task(obj, 10, &v, 0.6f);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 10, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 10, 4);
        }
        break;
    }
}
}
