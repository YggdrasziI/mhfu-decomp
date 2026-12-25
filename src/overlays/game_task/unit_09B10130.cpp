/* unit_09B10130: 0x09B10130-0x09B10320, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10130_game_task.
 */

/* func_09B10130_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5 (states 0-3);
 * state 2 calls func_09ACD390_game_task(obj, 8, {0, 0, 20}, 0.6f), and when
 * the byte at +0x1E8 is 0x50 calls func_09ACB3E0_game_task every 135 ticks
 * of the word at +0x414; it counts that word down and calls the virtual
 * method at vtable +0x88 with (0, 4, 4). C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];

void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACD390_game_task(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
void func_08865F24(Unk09AC46B0 *, Vec *, short);
s32 func_08866284(Unk09AC46B0 *);
s32 func_09ACB3E0_game_task(Unk09AC46B0 *, s32, s32, s32, s32, Vec *, s32);

void func_09B10130_game_task(Unk09AC46B0 *obj) {
    Vec v;
    Vec pos;

    func_09AD8778_game_task(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk280 = 0;
        if (obj->unk324 == 0x3F6) {
            func_09AC5228_game_task(obj, 0x10, 0, 0);
            obj->unk1D5 = 2;
        } else {
            func_09AC5228_game_task(obj, 0x15, 0, 0);
            obj->unk1D5++;
        }
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x10, 0, 0);
        }
        break;
    case 2:
        v.z = 20.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        func_09ACD390_game_task(obj, 8, &v, 0.6f);
        if (obj->unk1E8 == 0x50 && obj->unk414 % 0x87 == 0) {
            func_08865F24(obj, &pos, 0);
            func_09ACB3E0_game_task(obj, 0x2B, D_089AA1C8[obj->unk1E8],
                                    func_08866284(obj), 0, &pos,
                                    D_089AB79C[obj->unk1E8]);
        }
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 4, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 4, 4);
        }
        break;
    }
}
}
