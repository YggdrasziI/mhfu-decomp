/* unit_09C35790: 0x09C35790-0x09C358C8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C35790_game_sub.
 */

/* func_09C35790_game_sub (game_sub.ovl, ULES01213): closest point on the
 * segment a-b to p, written to out; returns the distance from p to it.
 * VFPU code in asm blocks; names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void dot3(Vec *a, Vec *b, float *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
}

static inline float vec_dot(Vec *a, Vec *b) {
    float r;
    dot3(a, b, &r);
    return r;
}

static inline void dist3(Vec *a, Vec *b, float *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline float dist_vfpu(Vec *a, Vec *b) {
    float r;
    dist3(a, b, &r);
    return r;
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, float s) {
    float *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

float func_09C35790_game_sub(Vec *out, Vec *a, Vec *b, Vec *p) {
    Vec d;
    Vec v;
    float len2;
    float t;

    vec_sub(&d, b, a);
    len2 = vec_dot(&d, &d);
    if (len2 < 0.001f) {
        vec_copy(out, a);
        return dist_vfpu(p, out);
    }
    vec_sub(&v, p, a);
    t = vec_dot(&d, &v) / len2;
    if (t <= 0.0f) {
        vec_copy(out, a);
    } else if (t >= 1.0f) {
        vec_copy(out, b);
    } else {
        vec_scale(out, &d, t);
        vec_add(out, a, out);
    }
    return dist_vfpu(p, out);
}
