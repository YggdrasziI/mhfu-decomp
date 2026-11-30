/* unit_09C368D0: 0x09C368D0-0x09C36AA4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C368D0_game_sub.
 */

/* func_09C368D0_game_sub (game_sub.ovl, ULES01213): segment against plane
 * (VFPU code in asm blocks). Names are hypotheses read from the code.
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

s32 func_09C368D0_game_sub(Vec *out, Seg *seg, Vec *pt, Vec *n) {
    Vec d0;
    Vec d1;
    Vec tmp;
    f32 t0;
    f32 t1;
    f32 a0;
    f32 a1;

    vec_sub(&d0, &seg->p0, pt);
    vec_sub(&d1, &seg->p1, pt);
    t0 = vec_dot(n, &d0);
    t1 = vec_dot(n, &d1);
    a0 = abs_vfpu(t0);
    a1 = abs_vfpu(t1);
    if ((t0 > 0.0f && t1 < 0.0f) || (t0 < 0.0f && t1 > 0.0f)) {
        f32 t = a0 / (a0 + a1);
        vec_sub(&tmp, &seg->p1, &seg->p0);
        vec_scale(&tmp, &tmp, t);
        vec_add(out, &seg->p0, &tmp);
        return 1;
    }
    if (a0 <= a1) {
        if (a0 <= seg->radius) {
            vec_scale(&tmp, n, -a0);
            vec_add(out, &seg->p0, &tmp);
        }
    } else if (a1 <= seg->radius) {
        vec_scale(&tmp, n, -a1);
        vec_add(out, &seg->p1, &tmp);
    }
    return 0;
}
