/* unit_09C36AA8: 0x09C36AA8-0x09C36C30, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C36AA8_game_sub.
 */
#include "unk_ground.h"

/* func_09C36AA8_game_sub (game_sub.ovl, ULES01213)
 *
 * VFPU code in asm blocks. Structure and member names are hypotheses read
 * from the code. `#pragma opt_common_subs off`: the original reloads the
 * zeroed offset vector and the radius from the stack at each use. The sums
 * are computed into locals z, y, x after the destination pointer is set,
 * which orders the stores against the address computations of vec_set.
 */

#pragma opt_common_subs off

typedef int s32;
typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    Vec off;
    f32 r;
} Sphere;

extern s8 func_09C3A820_game_sub(Unk09D1A060 *a0, Vec *a, Vec *b, Vec *c, unsigned short flags, f32 r);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *a, Vec *b, f32 *pr) {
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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(a, b, &r);
    return r;
}

void func_09C36AA8_game_sub(Unk09D1A060 *a0, f32 *out, Vec *pos, Vec *from) {
    Sphere s;
    Vec a;
    Vec b;
    Vec c;
    f32 x, y, z;
    Vec *pa;
    Vec *pb;

    vec_zero(&s.off);
    s.r = 30.0f;
    pa = &a;
    z = from->z + s.off.z;
    y = from->y + s.off.y;
    x = from->x + s.off.x;
    vec_set(pa, x, y, z, 0.0f);
    pb = &b;
    z = pos->z + s.off.z;
    y = pos->y + s.off.y;
    x = pos->x + s.off.x;
    vec_set(pb, x, y, z, 0.0f);
    vec_set(&c, pos->x, pos->y, pos->z, 0.0f);
    if (func_09C3A820_game_sub(a0, pa, pb, pos, 0x8001, s.r) > 0) {
        *out = vec_dist(&c, pos);
    } else {
        *out = 0.0f;
    }
}
