#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09AA89C8: 0x09AA89C8-0x09AA8CAC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA89C8_game_task.
 * The direction is set by an inline helper that takes the origin as 0.0f
 * arguments; a zero local instead changes the order of the addresses computed
 * before the loop.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

typedef struct Point {
    u16 flags;
    Vec *pos;
    s32 pad8;
} Point;

typedef struct Obj {
    char pad0[0x1E6];
    u16 f1E6;
    char pad1E8[0x1F4 - 0x1E8];
    u32 f1F4;
    char pad1F8[0x278 - 0x1F8];
    u32 f278;
    char pad27C[0x320 - 0x27C];
    u16 f320;
} Obj;

extern Point (*D_09D1A060)[11];

extern u8 func_08865BAC(UnkObj_A *);

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

static inline void vec_from_xz(Vec *d, f32 x, f32 z, f32 ox, f32 oz) {
    d->y = 0.0f;
    d->z = z - oz;
    d->x = x - ox;
    d->w = 0.0f;
}

s8 func_09AA89C8_game_task(Obj *p) {
    s16 i;
    u16 k;
    s32 a;
    s32 t;
    Vec d;

    if (func_08865BAC((UnkObj_A *)p) == 0) {
        return 0;
    }
    if (p->f278 != 0) {
        for (i = 0; i < 10; i++) {
            k = D_09D1A060[p->f1E6][i].flags;
            if (k == 0) {
                break;
            }
            vec_from_xz(&d, D_09D1A060[p->f1E6][i].pos->x,
                        D_09D1A060[p->f1E6][i].pos->z, 0.0f, 0.0f);
            a = (u16)(s32)(0.5f + 65536.0f * vec_yaw(&d) / 6.2831855f);
            if ((k & 2) && (p->f278 & 0xE0000007)) {
                t = a - 0x4000;
                p->f1F4 = (u16)t;
                p->f320 = t;
                return 1;
            }
            if (k != 0) {
                return 2;
            }
        }
    }
    return 0;
}
