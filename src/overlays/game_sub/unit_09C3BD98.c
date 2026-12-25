/* unit_09C3BD98: 0x09C3BD98-0x09C3BEEC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3BD98_game_sub.
 */
#include "unk_ground.h"

/* func_09C3BD98_game_sub (game_sub.ovl, ULES01213): segment against plane
 * intersection (VFPU code in asm blocks). Names are hypotheses read from
 * the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void dot3(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
}

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    dot3(a, b, &r);
    return r;
}

s32 func_09C3BD98_game_sub(Unk09D1A060 *obj, Vec *p0, Vec *p1, Vec *n, Vec *pt, Vec *out) {
    s32 side;
    f32 d0;
    f32 d1;
    f32 den;
    Vec tmp;

    side = 0;
    vec_sub(&tmp, p1, pt);
    d1 = vec_dot(&tmp, n);
    if (d1 >= 0.0f) {
        side |= 2;
    }
    vec_sub(&tmp, p0, pt);
    d0 = vec_dot(&tmp, n);
    if (d0 >= 0.0f) {
        side |= 1;
    }
    switch (side) {
    case 0:
    case 3:
        return 0;
    case 1:
    case 2:
        vec_sub(&tmp, p0, p1);
        den = vec_dot(&tmp, n);
        if (den == 0.0f) {
            return 0;
        }
        vec_scale(&tmp, &tmp, -(d0 / den));
        vec_add(out, p0, &tmp);
        break;
    }
    return 1;
}
