/* unit_09C346C8: 0x09C346C8-0x09C34778, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C346C8_game_sub.
 */

/* func_09C346C8_game_sub (game_sub.ovl, ULES01213) */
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

static inline void vec_sub3(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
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

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

s32 func_09C346C8_game_sub(Vec *a, Vec *b, Vec *out, float *outd, float r1, float r2) {
    float d = dist_vfpu(a, b);
    float sum = r1 + r2;
    float t;
    Vec tmp;

    if (d <= sum) {
        if (d > 0.001f) {
            vec_sub3(&tmp, a, b);
            t = (sum - d) / d;
            vec_scale(out, &tmp, t);
            *outd = d * t;
        } else {
            vec_zero(out);
            *outd = 0.0f;
        }
        return 1;
    }
    return 0;
}
