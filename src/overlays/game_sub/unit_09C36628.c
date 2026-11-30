/* unit_09C36628: 0x09C36628-0x09C366C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C36628_game_sub.
 */

/* func_09C36628_game_sub: closest point on a segment (VFPU code in asm
 * blocks). Parameter names are hypotheses read from the code.
 */

typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

void func_09C36628_game_sub(Vec *a, Vec *b, Vec *dir, Vec *pt, f32 len, Vec *out) {
    Vec t;
    f32 d;

    vec_sub(&t, pt, a);
    d = vec_dot(&t, dir);
    if (d < 0.0f) {
        vec_copy(out, a);
    } else if (d > len) {
        vec_copy(out, b);
    } else {
        vec_scale(&t, dir, d);
        vec_add(out, a, &t);
    }
}
