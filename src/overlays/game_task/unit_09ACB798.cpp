/* unit_09ACB798: 0x09ACB798-0x09ACB888, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACB798_game_task.
 */
#include "unk_objects.h"

/* func_09ACB798_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];

extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08866284(UnkObj_A *);
s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, char *, s32);
s32 func_09ACB798_game_task(Unk09AC46B0 *o, s32 n, s32 a2, s32 a3, u8 key);
}

s32 func_09ACB798_game_task(Unk09AC46B0 *o, s32 n, s32 a2, s32 a3, u8 key) {
    Vec v;
    s32 ret = 0;
    f32 f = n;

    if (o->unk4B0 != 1.0f && f == 2.0f) {
        f *= o->unk4B0;
    }
    if (func_08864348(f, &o->unk80, key)) {
        func_08865F24(o, &v, a3);
        ret = func_09ACB3E0_game_task(o, a2, D_089AA1C8[o->unk1E8],
                                      func_08866284(o), 0, (char *)&v,
                                      D_089AB79C[o->unk1E8]);
    }
    return ret;
}
