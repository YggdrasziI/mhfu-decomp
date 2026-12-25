/* unit_09C3B330: 0x09C3B330-0x09C3B4C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B330_game_sub.
 */
#include "unk_ground.h"

/* func_09C3B330_game_sub (game_sub.ovl, ULES01213): swept sphere against
 * the three vertices of a triangle (VFPU code in asm blocks); writes the
 * earliest contact point. Names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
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

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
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

static inline f32 vsqrt(f32 x) {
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

s32 func_09C3B330_game_sub(Unk09D1A060 *obj, Seg *s, Vec *tri, Vec *out) {
    Vec dir;
    Vec w;
    Vec b;
    Vec a;
    f32 t1;
    f32 sq;
    f32 bb;
    f32 t0;
    f32 aa;
    f32 tmin;
    f32 cc;
    f32 disc;
    f32 inv;
    s32 i;

    tmin = 10.0f;
    vec_sub(&s->p1, &s->p0, &dir);
    aa = vec_dot(&dir, &dir);
    inv = 1.0f / aa;
    for (i = 0; i < 3; i++, tri++) {
        vec_sub(tri, &s->p1, &w);
        cc = vec_dot(&w, &w);
        bb = vec_dot(&dir, &w);
        disc = bb * bb - aa * (cc - s->radius * s->radius);
        if (disc >= 0.0f) {
            sq = vsqrt(disc);
            bb = -bb;
            t1 = inv * (bb + sq);
            t0 = inv * (bb - sq);
            if (t0 > t1) {
                t0 = t1;
            }
            if (tmin > t0) {
                tmin = t0;
            }
        }
    }
    if (tmin <= 1.0f) {
        vec_scale(&s->p0, &a, tmin);
        vec_scale(&s->p1, &b, 1.0f - tmin);
        vec_add(out, &a, &b);
        return 1;
    }
    return 0;
}
