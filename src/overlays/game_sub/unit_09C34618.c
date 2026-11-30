/* unit_09C34618: 0x09C34618-0x09C346C8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C34618_game_sub.
 */

/* unit_09C34618: 0x09C34618-0x09C346C8 (ULES01213, game_sub.ovl)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#pragma optimize_for_size off

typedef int s32;

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, float *s) {
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(s)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale_f(Vec *dst, Vec *src, float s) {
    vec_scale(dst, src, &s);
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09C34618_game_sub(Vec *a, Vec *b, Vec *out, float r1, float r2) {
    float d = dist_vfpu(a, b);
    if (d <= r1 + r2) {
        if (d > 0.001f) {
            Vec t;
            vec_sub(&t, a, b);
            vec_scale_f(&t, &t, r2 / d);
            vec_add(out, &t, b);
        } else {
            vec_copy(out, b);
        }
        return 1;
    }
    return 0;
}
