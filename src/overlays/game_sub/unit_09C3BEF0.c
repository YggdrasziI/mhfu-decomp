/* unit_09C3BEF0: 0x09C3BEF0-0x09C3C100, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3BEF0_game_sub.
 */
#include "unk_ground.h"

/* func_09C3BEF0_game_sub: point inside triangle test against the three
 * edge planes (VFPU code in asm blocks). Names are hypotheses read from
 * the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_cross(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vzero.s S023
        vcrsp.t C020, C000, C010
        sv.q C020, 0(dst)
    }
}

static inline void vec_normalize(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void len3(Vec *v, f32 *pr) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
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

s32 func_09C3BEF0_game_sub(Unk09D1A060 *obj, Vec *p, Vec *tri) {
    Vec n;
    Vec e0;
    Vec d0;
    Vec e1;
    Vec d1;
    Vec e2;
    Vec d2;
    f32 dot0;
    f32 dot1;
    f32 dot2;
    f32 len0;
    f32 len1;
    f32 len2;

    vec_sub(&tri[0], &tri[1], &e0);
    vec_sub(p, &tri[1], &d0);
    vec_cross(&n, &d0, &e0);
    vec_normalize(&n, &n);
    len3(&n, &len0);
    dot3(&n, &tri[3], &dot0);
    if (dot0 < 0.0f) {
        return 0;
    }
    vec_sub(&tri[1], &tri[2], &e1);
    vec_sub(p, &tri[2], &d1);
    vec_cross(&n, &d1, &e1);
    vec_normalize(&n, &n);
    len3(&n, &len1);
    dot3(&n, &tri[3], &dot1);
    if (dot1 < 0.0f) {
        return 0;
    }
    vec_sub(&tri[2], &tri[0], &e2);
    vec_sub(p, &tri[0], &d2);
    vec_cross(&n, &d2, &e2);
    vec_normalize(&n, &n);
    len3(&n, &len2);
    dot3(&n, &tri[3], &dot2);
    return !(dot2 < 0.0f);
}
