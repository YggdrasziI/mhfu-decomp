/* unit_09C3B068: 0x09C3B068-0x09C3B32C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B068_game_sub.
 */
#include "unk_ground.h"

/* func_09C3B068_game_sub (game_sub.ovl, ULES01213): swept sphere against
 * a triangle edge (VFPU code in asm blocks). Names are hypotheses read
 * from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Seg {
    Vec p0;
    Vec p1;
    f32 radius;
} Seg;

/* dst = a - b */
static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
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

static inline void dot3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
}

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    dot3(b, a, &r);
    return r;
}

static inline void len3(Vec *v, f32 *pr) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_len(Vec *v) {
    f32 r;
    len3(v, &r);
    return r;
}

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

s32 func_09C3B068_game_sub(Unk09D1A060 *obj, Seg *s, Vec *edge, Vec *out) {
    Vec n;
    Vec w;
    Vec u;
    Vec p;
    Vec d;
    f32 a;
    f32 b;
    f32 c;
    f32 disc;
    f32 inv;
    f32 sq;
    f32 t0;
    f32 t1;
    f32 h;
    f32 k;

    vec_sub(&edge[0], &edge[1], &n);
    vec_normalize(&n, &n);
    vec_sub(&s->p1, &s->p0, &d);
    k = vec_dot(&d, &n);
    vec_scale(&p, &n, k);
    vec_sub(&d, &p, &w);
    a = vec_dot(&w, &w);
    if (a == 0.0f) {
        return 0;
    }
    vec_sub(&edge[0], &s->p1, &d);
    k = vec_dot(&d, &n);
    vec_scale(&p, &n, k);
    vec_sub(&d, &p, &u);
    c = vec_dot(&u, &u);
    b = vec_dot(&w, &u);
    disc = b * b - a * (c - s->radius * s->radius);
    if (disc >= 0.0f) {
        inv = 1.0f / a;
        sq = sqrt_vfpu(disc);
        t1 = inv * (-b + sq);
        t0 = inv * (-b - sq);
        if (t0 > t1) {
            t0 = t1;
        }
        if (t0 <= 1.0f) {
            vec_scale(&d, &s->p0, t0);
            vec_scale(&p, &s->p1, 1.0f - t0);
            vec_add(out, &d, &p);
            vec_sub(&edge[0], out, &d);
            h = vec_dot(&d, &n);
            if (h >= 0.0f) {
                vec_sub(&edge[0], &edge[1], &p);
                if (h <= vec_len(&p)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
