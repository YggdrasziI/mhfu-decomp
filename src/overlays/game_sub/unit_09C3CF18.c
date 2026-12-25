/* unit_09C3CF18: 0x09C3CF18-0x09C3D1FC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3CF18_game_sub.
 */
#include "unk_ground.h"

/* func_09C3CF18_game_sub (game_sub.ovl, ULES01213): computes a point at a
 * given distance from an entry's position along its direction (VFPU code
 * in asm blocks). Names are hypotheses read from the code.
 *
 * The parameter order of vec_copy / vec_sub / vec_add sets the address
 * registers of each asm block (found by search).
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

typedef struct Entry {
    u8 pad00[0x40];
    Vec dir;
    u8 pad50[0x10];
    Vec v60;
    Vec v70;
    Vec v80;
    s8 b90;
    s8 b91;
    u8 pad92[0xE];
} Entry;

typedef struct Param {
    u8 pad00[0x20];
    f32 dist;
    u8 pad24[4];
    u16 mode;
} Param;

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

/* dst = a + b */
static inline void vec_add(Vec *a, Vec *dst, Vec *b) {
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

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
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

static inline f32 vec_len(Vec *v) {
    f32 r;
    len3(v, &r);
    return r;
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

u8 func_09C3CF18_game_sub(Unk09D1A060 *obj, Param *p, Vec *out, s8 idx, s8 *done) {
    Vec d;
    Vec c;
    Vec b;
    Vec a;
    s8 flat;
    Entry *e;

    e = (Entry *)((char *)obj + 0x290 + idx * 0xA0);
    if (e->b91 == 1) {
        if (e->b90 == 0) {
            vec_sub(&e->v70, &e->v60, &b);
        } else {
            vec_sub(&e->v70, &e->v80, &b);
        }
        flat = 0;
        if (p->mode == 1) {
            if (b.x != 0.0f || b.y == 0.0f || b.z != 0.0f) {
                b.y = 0.0f;
                flat = 1;
            }
        }
        vec_normalize(&b);
        vec_scale(&c, &b, p->dist);
        vec_add(&e->v70, &b, &c);
        vec_copy(&e->v60, &a);
        if (flat == 1) {
            a.y = b.y;
        }
        vec_sub(&a, &b, &c);
        if (vec_len(&c) == 0.0f) {
            return 0;
        }
        vec_copy(&c, out);
    } else {
        vec_copy(&e->dir, &d);
        flat = 0;
        if (p->mode == 1) {
            if (abs_vfpu(d.x) >= 0.001f || abs_vfpu(d.z) >= 0.001f) {
                d.y = 0.0f;
                flat = 1;
                vec_normalize(&d);
            }
        }
        vec_scale(&c, &d, p->dist);
        vec_add(&e->v70, &b, &c);
        if (flat) {
            b.y = e->v60.y;
        }
        vec_sub(&e->v60, &b, out);
    }
    if (e->b90 == 1) {
        *done = 1;
    }
    return 1;
}
