/* unit_09C36488: 0x09C36488-0x09C36624, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C36488_game_sub.
 */

/* func_09C36488_game_sub: point against capsule test (VFPU code in asm
 * blocks). Structure and member names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Capsule2 {
    Vec p0;
    Vec p1;
    Vec axis;
    Vec center;
    f32 bound;
} Capsule2;

extern s32 func_09C34588_game_sub(f32 *arg0, f32 *arg1, f32 arg2);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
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

s32 func_09C36488_game_sub(Capsule2 *c, Vec *pt, f32 r) {
    Vec n;
    Vec d;
    f32 t;
    s32 h0;
    s32 h1;

    if ((u8)func_09C34588_game_sub((f32 *)&c->center, (f32 *)pt, r + c->bound) == 0) {
        return 0;
    }
    h0 = (u8)func_09C34588_game_sub((f32 *)&c->p0, (f32 *)pt, r) != 0;
    h1 = (u8)func_09C34588_game_sub((f32 *)&c->p1, (f32 *)pt, r) != 0;
    if (h0 && h1) {
        return 1;
    }
    if (h0 || h1) {
        return 1;
    }
    vec_copy(&n, &c->axis);
    vec_normalize(&n);
    vec_sub(&d, pt, &c->p0);
    t = vec_dot(&d, &n);
    if (t < 0.0f) {
        return 0;
    }
    if (t > 2.0f * c->bound) {
        return 0;
    }
    if (d.x * d.x + d.y * d.y + d.z * d.z - t * t <= r * r) {
        return 1;
    }
    return 0;
}
