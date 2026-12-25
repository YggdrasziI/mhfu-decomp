/* unit_09C3ACE0: 0x09C3ACE0-0x09C3B064, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3ACE0_game_sub.
 */
#include "unk_ground.h"

/* func_09C3ACE0_game_sub (game_sub.ovl, ULES01213): swept sphere against
 * a triangle (VFPU code in asm blocks). Names are hypotheses read from
 * the code.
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

typedef struct Tri {
    u8 b0;
    u8 b1;
    u16 h2;
    Vec v[3];
    Vec n;
    Vec pad;
} Tri;

typedef struct Edge {
    Vec a;
    Vec b;
} Edge;

extern void func_09C3C100_game_sub(Tri *dst, void *src);
extern s32 func_09C3BEF0_game_sub(Unk09D1A060 *obj, Vec *p, Vec *tri);
extern s32 func_09C3B068_game_sub(Unk09D1A060 *obj, Seg *s, Vec *edge, Vec *out);
extern s32 func_09C3B330_game_sub(Unk09D1A060 *obj, Seg *s, Vec *tri, Vec *out);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline void vec_blend(Vec *dst, Vec *a, Vec *b, f32 sa, f32 sb) {
    f32 *pa = &sa;
    f32 *pb = &sb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.s S020, 0(pa)
        lv.s S021, 0(pb)
        vscl.t C100, C000, S020
        vscl.t C110, C010, S021
        vadd.t C000, C100, C110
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

s32 func_09C3ACE0_game_sub(Unk09D1A060 *obj, Vec *out, Seg *seg, void *src) {
    f32 t;
    f32 denom;
    Edge tmp;
    Vec d;
    Vec dir;
    Tri tri;
    Seg s;
    Edge e;
    Vec res;
    Seg *ps;

    func_09C3C100_game_sub(&tri, src);
    vec_sub(&tri.v[0], &seg->p1, &d);
    if (vec_dot(&d, &tri.n) < 0.0f) {
        return 0;
    }
    ps = &s;
    vec_copy(&seg->p0, &ps->p0);
    vec_copy(&seg->p1, &ps->p1);
    ps->radius = seg->radius;
    vec_sub(&ps->p1, &ps->p0, &dir);
    if (dir.x == 0.0f && dir.y == 0.0f && dir.z == 0.0f) {
        vec_add(&ps->p1, &ps->p0, &tri.n);
        vec_sub(&ps->p1, &ps->p0, &dir);
        denom = -1.0f;
    } else {
        denom = vec_dot(&dir, &tri.n);
        if (denom >= 0.0f) {
            return 0;
        }
    }
    vec_sub(&ps->p1, &tri.v[0], &d);
    t = vec_dot(&d, &tri.n);
    t = (t + ps->radius) / denom;
    if (t >= 1.0f) {
        return 0;
    }
    if (t < 0.0f) {
        return 0;
    }
    vec_blend(&d, &ps->p0, &ps->p1, t, 1.0f - t);
    vec_scale(&tmp.a, &tri.n, ps->radius);
    vec_sub(&tmp.a, &d, &tmp.a);
    if (func_09C3BEF0_game_sub(obj, &tmp.a, &tri.v[0])) {
        vec_copy(&d, out);
        (obj->unk228)++;
        return 1;
    }
    if ((u8)func_09C3B068_game_sub(obj, ps, &tri.v[0], &res) == 1) {
        vec_copy(&res, out);
        (obj->unk228)++;
        return 1;
    }
    if ((u8)func_09C3B068_game_sub(obj, ps, &tri.v[1], &res) == 1) {
        vec_copy(&res, out);
        (obj->unk228)++;
        return 1;
    }
    vec_copy(&tri.v[2], &e.a);
    vec_copy(&tri.v[0], &e.b);
    if ((u8)func_09C3B068_game_sub(obj, ps, &e.a, &res) == 1) {
        vec_copy(&res, out);
        (obj->unk228)++;
        return 1;
    }
    if ((u8)func_09C3B330_game_sub(obj, ps, &tri.v[0], &d) == 1) {
        vec_copy(&d, out);
        (obj->unk228)++;
        return 1;
    }
    return 0;
}
