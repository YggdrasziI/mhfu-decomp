/* unit_09C35730: 0x09C35730-0x09C3578C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C35730_game_sub.
 */

/* func_09C35730_game_sub: point at distance r from a along dir (dir is
 * scaled in place by r / d); a itself when d is near zero (VFPU code in asm
 * blocks).
 */

#pragma optimize_for_size off

typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09C35730_game_sub(Vec *a, Vec *dir, f32 d, Vec *out, f32 r) {
    if (d < 0.001f) {
        vec_copy(out, a);
    } else {
        vec_scale(dir, dir, r / d);
        vec_add(out, a, dir);
    }
}
