/* unit_09C344D8: 0x09C344D8-0x09C34584, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C344D8_game_sub.
 */

/* unit_09C344D8: 0x09C344D8-0x09C34584 (ULES01213, game_sub.ovl)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef float f32;

typedef struct {
    f32 x, y, z, w;
} Vec;

typedef struct {
    Vec a;      /* 0x00 */
    Vec b;      /* 0x10 */
    f32 r;      /* 0x20 */
} Src;

typedef struct {
    Vec a;      /* 0x00 */
    Vec b;      /* 0x10 */
    f32 r;      /* 0x20 */
    f32 pad[3];
    Vec d;      /* 0x30 */
    Vec c;      /* 0x40 */
    f32 len;    /* 0x50 */
} Dst;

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

void func_09C344D8_game_sub(Src *src, Dst *dst) {
    Vec t __attribute__((aligned(16)));

    vec_copy(&dst->a, &src->a);
    vec_copy(&dst->b, &src->b);
    dst->r = src->r;
    vec_sub(&dst->d, &src->b, &src->a);
    vec_add(&t, &src->a, &src->b);
    vec_scale(&dst->c, &t, 0.5f);
    dst->len = vec_dist(&src->a, &dst->c);
    dst->len += src->r;
}
