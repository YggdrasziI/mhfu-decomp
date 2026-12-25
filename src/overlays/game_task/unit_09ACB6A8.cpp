/* unit_09ACB6A8: 0x09ACB6A8-0x09ACB798, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACB6A8_game_task.
 */
#include "unk_objects.h"

/* func_09ACB6A8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern s8 D_089AB79C[];

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, Vec *, s32, s32, s32);
s32 func_09ACB6A8_game_task(Unk09AC46B0 *o, s32 frame, s32 id, s32 node);
}

s32 func_09ACB6A8_game_task(Unk09AC46B0 *o, s32 frame, s32 id, s32 node) {
    Vec v;
    s32 ret = 0;
    f32 f = (f32)frame;

    if (o->unk4B0 != 1.0f && f == 2.0f) {
        f *= o->unk4B0;
    }
    if (func_08864348(&o->unk80, 0, f)) {
        func_08865F24(o, &v, (s16)node);
        ret = func_08865F8C(o, id, 0, func_08866284(o), node, &v,
                            D_089AB79C[o->unk1E8], o->unk40C,
                            o->unk5F4);
    }
    return ret;
}
