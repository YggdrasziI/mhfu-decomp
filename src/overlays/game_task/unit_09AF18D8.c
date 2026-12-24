/* unit_09AF18D8: 0x09AF18D8-0x09AF1990, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF18D8_game_task.
 */
#include "unk_game.h"

/* func_09AF18D8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09ACB610_game_task(char *, s32, s32, s32);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09AF18D8_game_task(char *self, f32 scale) {
    Vec v;
    Unk089CC438 *g = D_089CC438;

    if (*(u16 *)(self + 0x29A) == g->unk6AF0E) {
        vec_set(&v, *(f32 *)(self + 0x200), *(f32 *)(self + 0x2A0),
                *(f32 *)(self + 0x208), 1.0f);
        func_09C670A8(&v, 5, 2, scale * *(f32 *)(self + 0x220), 0);
        func_09ACB610_game_task(self, 0x1A, 6, 0);
    }
}
