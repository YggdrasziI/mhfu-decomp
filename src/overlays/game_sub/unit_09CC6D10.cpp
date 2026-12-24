/* unit_09CC6D10: 0x09CC6D10-0x09CC7080, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC6D10_game_sub.
 */
#include "unk_main.h"

/* func_09CC6D10_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Toggles the point index byte at +0x38, stores
 * a random scale at +0x40 and a random halfword at +0x3E, copies the
 * selected point (16-byte entries at +0x10 of the block at +0x34) to
 * +0x50, a random signed offset at +0x64, the heading from the selected
 * point to the other one (VFPU normalize and atan2) at +0x3C, a random
 * byte at +0x39, calls the fifth virtual method and stores the PMF
 * constant {0, 0x18, 0} (D_09CF8F30_game_sub + D_09CF8F38_game_sub,
 * 12 bytes of the unit's .data) at +0x1C if __ptmf_test passes. C and
 * v0..v4 are placeholder names; field names are hypotheses read from the
 * code. Speed setting; helpers as in unit_09C42CA0.c.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

typedef struct Param {
    char pad0[0x10];
    Vec pt[2];          /* 0x10 */
} Param;

struct Obj : C {
    char pad4[0x18];
    PMF pm;             /* 0x1C */
    char pad28[0xC];
    Param *prm;         /* 0x34 */
    u8 idx;             /* 0x38 */
    u8 b39;             /* 0x39 */
    char pad3A[2];
    u16 ang;            /* 0x3C */
    u16 h3E;            /* 0x3E */
    f32 f40;            /* 0x40 */
    char pad44[0xC];
    Vec v;              /* 0x50 */
    char pad60[4];
    f32 f64;            /* 0x64 */
};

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

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC6D10_game_sub(Obj *o) {
    Vec v;
    Param *p;
    u8 i;

    o->idx = !o->idx;
    o->f40 = 25.0f * (0.5f + 0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
    o->h3E = func_088900C4(D_08A631A0, 1);
    vec_copy(&o->v, &o->prm->pt[o->idx]);
    o->f64 = (f32)((func_088900C4(D_08A631A0, 1) & 0xFF) - 0x80);
    v.y = 0.0f;
    v.w = 0.0f;
    {
        u8 k = o->idx;
        char *t = (char *)o->prm;
        char *a = t + k * 16;
        char *b = t + (u8)!k * 16;
        v.x = *(f32 *)(b + 0x10) - *(f32 *)(a + 0x10);
        v.z = *(f32 *)(b + 0x18) - *(f32 *)(a + 0x18);
    }
    vec_normalize(&v);
    o->ang = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000;
    o->b39 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 0x30;
    o->v4();
    {
        PMF pm = &C::v4;
        if (pm) {
            o->pm = pm;
        }
    }
}
}
