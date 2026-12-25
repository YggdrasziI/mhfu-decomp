/* unit_09B5D970: 0x09B5D970-0x09B5DBD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D970_game_task.
 */

/* func_09B5D970_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5 (states 0-2);
 * state 0 calls func_09AC5228_game_task(obj, 0x46, 0, 0) and sets the
 * timer at +0x414 to 0x1518 for kind 2, state 1 calls
 * func_09ACD390_game_task(obj, 11, {0, 0, 10}, 1.0f), counts the timer
 * down and calls the virtual method at vtable +0x88 with (0, 0xC / 0xF /
 * 0x13, 4) by kind; state 2 calls it again while the byte at +0x6DB is
 * set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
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
s32 func_09ACF618_game_task(Unk09AC46B0 *o, s32 step, s32 max, s16 period);
void func_09AD4E58_game_task(Unk09AC46B0 *o);

void func_09B5D970_game_task(Unk09AC46B0 *obj, u16 kind) {
    Vec v = {0.0f, 0.0f, 10.0f, 0.0f};

    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x46, 0, 0);
        if (kind == 2) {
            obj->unk414 = 0x1518;
        }
        break;
    case 1:
        func_09ACD390_game_task(obj, 11, &v, 1.0f);
        if (kind == 2) {
            func_09ACF618_game_task(obj, 1, (s32)(0.6f * (f32)obj->unk41E), 10);
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            if (kind == 2) {
                func_09AD4E58_game_task(obj);
            }
            switch (kind) {
            case 0:
                obj->vfunc_88(0, 0xC, 4);
                break;
            case 1:
                obj->vfunc_88(0, 0xF, 4);
                break;
            case 2:
                obj->vfunc_88(0, 0x13, 4);
                break;
            }
        }
        break;
    case 2:
        if (obj->unk6DB) {
            switch (kind) {
            case 0:
                obj->vfunc_88(0, 0xC, 4);
                break;
            case 1:
                obj->vfunc_88(0, 0xF, 4);
                break;
            case 2:
                obj->vfunc_88(0, 0x13, 4);
                break;
            }
        }
        break;
    }
}
}
