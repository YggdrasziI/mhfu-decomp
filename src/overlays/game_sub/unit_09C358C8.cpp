/* unit_09C358C8: 0x09C358C8-0x09C35D84, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C358C8_game_sub.
 */

/* func_09C358C8_game_sub: sphere against capsule test (VFPU code in asm
 * blocks). Structure and member names are hypotheses read from the code.
 *
 * C++ for the reference parameters of vec_cross2 (operand addresses
 * computed left operand first at the last cross product).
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

extern "C" s32 func_09C345D0_game_sub(float *arg0, float *arg1, float r0, float r1);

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

static inline void dist3sq(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_distsq(Vec *a, Vec *b) {
    f32 r;
    dist3sq(a, b, &r);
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

static inline void vec_cross2(Vec *dst, Vec &ra, Vec &rb) {
    Vec *a = &ra;
    Vec *b = &rb;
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

extern "C" s32 func_09C358C8_game_sub(Vec *p, Capsule *c, Vec *out, f32 r) {
    Vec v70;
    Vec v60;
    Vec v50;
    Vec v40;
    Vec v30;
    Vec v20;
    f32 t;
    f32 sum;
    f32 rad;

    if ((u8)func_09C345D0_game_sub((f32 *)p, (f32 *)&c->center, r, c->bound) == 0) {
        return 0;
    }
    vec_copy(&v70, &c->axis);
    vec_sub(&v60, &c->p0, p);
    vec_cross(&v50, &v70, &v60);
    vec_cross(&v40, &v70, &v50);
    vec_normalize(&v40);
    t = vec_dot(&v40, &v60);
    rad = c->radius;
    sum = r + rad;
    if (abs_vfpu(t) > sum) {
        return 0;
    }
    vec_scale(&v50, &v40, t);
    vec_add(&v30, p, &v50);
    vec_sub(&v60, &v30, &c->p0);
    if (vec_dot(&v60, &v70) < 0.0f) {
        if (vec_distsq(&c->p0, p) > sum * sum) {
            return 0;
        }
        vec_sub(&v60, p, &c->p0);
        vec_normalize(&v60);
        vec_scale(&v60, &v60, rad);
        vec_add(out, &c->p0, &v60);
        return 1;
    }
    vec_sub(&v60, &v30, &c->p1);
    vec_scale(&v70, &v70, -1.0f);
    if (vec_dot(&v60, &v70) < 0.0f) {
        if (vec_distsq(&c->p1, p) > sum * sum) {
            return 0;
        }
        vec_sub(&v60, p, &c->p1);
        vec_normalize(&v60);
        vec_scale(&v60, &v60, rad);
        vec_add(out, &c->p1, &v60);
        return 1;
    }
    if (abs_vfpu(t) < 0.001f) {
        vec_copy(&v20, &v30);
        v20.x += 5.0f;
        vec_sub(&v60, &v20, &c->p1);
        vec_cross(&v50, &v60, &v70);
        if (vec_dot(&v50, &v50) < 0.001f) {
            v30.y += 5.0f;
            vec_sub(&v60, &v20, &c->p1);
            vec_cross(&v50, &v60, &v70);
        }
        vec_cross2(&v60, v50, v70);
        vec_normalize(&v60);
    } else {
        vec_sub(&v60, p, &v30);
        vec_normalize(&v60);
    }
    vec_scale(&v60, &v60, c->radius);
    vec_add(out, &v30, &v60);
    return 1;
}
