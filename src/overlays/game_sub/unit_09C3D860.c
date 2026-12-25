/* unit_09C3D860: 0x09C3D860-0x09C3D91C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3D860_game_sub.
 */
#include "unk_ground.h"

/* func_09C3D860_game_sub (game_sub.ovl, ULES01213)
 *
 * VFPU code in asm blocks. Dot product of a vector with the up axis,
 * clamped to 1, passed to func_08897BF4 and turned into a 16-bit angle.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern float func_08897BF4(float);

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

static inline void vec_dot(f32 *pr, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
}

static inline f32 dot3(Vec *a, Vec *b) {
    f32 r;
    vec_dot(&r, a, b);
    return r;
}

u16 func_09C3D860_game_sub(Unk09D1A060 *a0, Vec *v) {
    Vec up;
    f32 d;

    vec_set(&up, 0.0f, 1.0f, 0.0f, 0.0f);
    d = dot3(v, &up);
    if (d > 1.0f) {
        d = 1.0f;
    }
    return (u16)(s32)(0.5f + 65536.0f * func_08897BF4(d) / 6.2831855f);
}
