/* unit_09C34448: 0x09C34448-0x09C344D8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C34448_game_sub.
 */

/* unit_09C34448: func_09C34448_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    Vec a;
    Vec b;
    Vec d;
    Vec mid;
    f32 len;
} Seg;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09C34448_game_sub(Vec *a, Vec *b, Seg *out) {
    Vec sum;

    vec_copy(&out->a, a);
    vec_copy(&out->b, b);
    vec_sub(&out->d, b, a);
    vec_add(&sum, a, b);
    vec_scale(&out->mid, &sum, 0.5f);
    out->len = vec_dist(&out->a, &out->mid);
}
