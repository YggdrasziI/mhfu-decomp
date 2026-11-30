/* unit_09C36138: 0x09C36138-0x09C36484, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C36138_game_sub.
 */

/* func_09C36138_game_sub: point against capsule test (VFPU code in asm
 * blocks). Structure and member names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Capsule {
    Vec p0;
    Vec p1;
    f32 radius;
    f32 pad24[3];
    Vec axis;
    Vec center;
    f32 bound;
} Capsule;

extern s32 func_09C34588_game_sub(f32 *arg0, f32 *arg1, f32 arg2);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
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

static inline void sqlen3(Vec *v, f32 *pr) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_sqlen(Vec *v) {
    f32 r;
    sqlen3(v, &r);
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

static inline void vec_cross(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vzero.s S023
        vcrsp.t C020, C000, C010
        sv.q C020, 0(dst)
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

s32 func_09C36138_game_sub(Capsule *cap, Vec *p, Vec *out, f32 r) {
    Vec axis;
    Vec d;
    Vec v40;
    Vec n;
    Vec q;
    f32 sum;
    f32 t;

    if ((u8)func_09C34588_game_sub((f32 *)p, (f32 *)&cap->center, cap->bound + r) == 0) {
        return 0;
    }
    vec_copy(&axis, &cap->axis);
    vec_sub(&d, &cap->p0, p);
    vec_cross(&v40, &axis, &d);
    vec_cross(&n, &axis, &v40);
    vec_normalize(&n);
    sum = cap->radius + r;
    t = vec_dot(&n, &d);
    if (abs_vfpu(t) > sum) {
        return 0;
    }
    vec_scale(&v40, &n, t);
    vec_add(&q, p, &v40);
    vec_sub(&d, &q, &cap->p0);
    if (vec_dot(&d, &axis) < 0.0f) {
        vec_sub(&d, &cap->p0, p);
        if (vec_sqlen(&d) > sum * sum) {
            return 0;
        }
        vec_normalize(&d);
        vec_scale(out, &d, r);
        vec_add(out, out, p);
        return 1;
    }
    vec_sub(&d, &q, &cap->p1);
    vec_scale(&axis, &axis, -1.0f);
    if (vec_dot(&d, &axis) < 0.0f) {
        vec_sub(&d, &cap->p1, p);
        if (vec_sqlen(&d) > sum * sum) {
            return 0;
        }
        vec_normalize(&d);
        vec_scale(out, &d, r);
        vec_add(out, out, p);
        return 1;
    }
    vec_scale(out, &n, -r);
    vec_add(out, out, p);
    return 1;
}
