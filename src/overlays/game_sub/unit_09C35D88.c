/* unit_09C35D88: 0x09C35D88-0x09C36134, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C35D88_game_sub.
 */

/* func_09C35D88_game_sub: sphere against capsule test (VFPU code in asm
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

extern s32 func_09C345D0_game_sub(f32 *arg0, f32 *arg1, f32 r0, f32 r1);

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

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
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

s32 func_09C35D88_game_sub(Capsule *c, Vec *pt, Vec *out, f32 *outd, f32 r) {
    Vec axis;
    Vec d;
    Vec n;
    Vec v0;
    Vec v1;
    Vec q;
    Vec s;
    Vec v70;
    Vec v60;
    Vec v50;
    Vec v40;
    Vec v30;
    f32 rsum;
    f32 t;
    f32 len;

    if ((u8)func_09C345D0_game_sub((f32 *)pt, (f32 *)&c->center, r, c->bound) == 0) {
        return 0;
    }
    rsum = c->radius + r;
    vec_copy(&axis, &c->axis);
    vec_sub(&c->p0, pt, &d);
    vec_cross(&v0, &axis, &d);
    vec_cross(&v1, &axis, &v0);
    vec_normalize(&n, &v1);
    t = vec_dot(&n, &d);
    if (abs_vfpu(t) > rsum) {
        return 0;
    }
    vec_scale(&s, &n, t);
    vec_add(&q, &s, pt);
    vec_sub(&q, &c->p0, &v70);
    if (vec_dot(&v70, &axis) < 0.0f) {
        len = vec_len(&d);
        if (len > rsum) {
            return 0;
        }
        vec_normalize(&v60, &d);
        len = rsum - len;
        vec_scale(out, &v60, len);
        *outd = abs_vfpu(len);
        return 1;
    }
    vec_scale(&axis, &axis, -1.0f);
    vec_sub(&q, &c->p1, &v50);
    if (vec_dot(&v50, &axis) < 0.0f) {
        vec_sub(&c->p1, pt, &v40);
        len = vec_len(&v40);
        if (len > rsum) {
            return 0;
        }
        vec_normalize(&v30, &v40);
        len = rsum - len;
        vec_scale(out, &v30, len);
        *outd = abs_vfpu(len);
        return 1;
    }
    if (t < 0.0f) {
        rsum = -rsum;
    }
    len = rsum - t;
    vec_scale(out, &n, len);
    *outd = abs_vfpu(len);
    return 1;
}
