/* unit_09C5FF10: 0x09C5FF10-0x09C60028, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5FF10_game_sub.
 */

/* func_09C5FF10_game_sub: builds an orientation matrix from two direction
 * vectors (VFPU code in asm blocks). Names are hypotheses read from the code.
 */

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_cross(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vzero.s S023
        vcrsp.t C020, C000, C010
        sv.q C020, 0(dst)
    }
}

static inline void vec_normalize(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

void func_09C5FF10_game_sub(f32 *m, Vec *a, Vec *b) {
    Vec x;
    Vec y;
    Vec z;
    Vec bn;

    vec_normalize(&x, a);
    vec_normalize(&bn, b);
    vec_cross(&z, &x, &bn);
    vec_normalize(&z, &z);
    vec_cross(&y, &z, &x);
    *(s32 *)&m[3] = 0;
    *(s32 *)&m[7] = 0;
    *(s32 *)&m[11] = 0;
    m[15] = 1.0f;
    m[0] = x.x;
    m[1] = x.y;
    m[2] = x.z;
    m[4] = y.x;
    m[5] = y.y;
    m[6] = y.z;
    m[8] = z.x;
    m[9] = z.y;
    m[10] = z.z;
}
