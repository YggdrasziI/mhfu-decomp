/* unit_09CCE060: 0x09CCE060-0x09CCE3B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCE060_game_sub.
 */
#include "unk_main.h"

/* func_09CCE060_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Picks a random point index (byte at +0x38,
 * modulo the halfword count at +4 of the block at +0x34) and a different
 * random target index, copies the selected point (16-byte entries from
 * the pointer at +8 of that block) to +0x60, stores a random halfword at
 * +0x3C, the heading to the target point (VFPU atan2, 65536 units) at
 * +0x3E, a random scale at +0x58, clears several fields, calls the fifth
 * virtual method and stores the PMF constant {0, 0x18, 0}
 * (D_09CF9238_game_sub + D_09CF9240_game_sub, 12 bytes of the unit's
 * .data) at +0x1C if __ptmf_test passes. C and v0..v4 are placeholder
 * names; field names are hypotheses read from the code. Speed setting;
 * helpers as in unit_09CC6D10.cpp. Matching note: the PMF store sits in
 * an inline helper so that its stack slot is below the atan2 temporaries.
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
    char pad0[4];
    s16 count;          /* 0x04 */
    char pad6[2];
    Vec *pts;           /* 0x08 */
} Param;

struct Obj : C {
    char pad4[0x18];
    PMF pm;             /* 0x1C */
    char pad28[0xC];
    Param *prm;         /* 0x34 */
    u8 idx;             /* 0x38 */
    u8 b39;             /* 0x39 */
    u8 b3A;             /* 0x3A */
    char pad3B;
    s16 h3C;            /* 0x3C */
    s16 h3E;            /* 0x3E */
    s16 h40;            /* 0x40 */
    s16 h42;            /* 0x42 */
    s16 h44;            /* 0x44 */
    s16 h46;            /* 0x46 */
    char pad48[8];
    s32 w50;            /* 0x50 */
    s32 w54;            /* 0x54 */
    f32 f58;            /* 0x58 */
    char pad5C[4];
    Vec v;              /* 0x60 */
};
static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v4;
    if (pm) {
        o->pm = pm;
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CCE060_game_sub(Obj *o) {
    Vec d;
    u8 k;

    o->idx = func_088900C4(D_08A631A0, 1) % o->prm->count;
    k = func_088900C4(D_08A631A0, 1) % (o->prm->count - 1);
    if (k >= o->idx) {
        k++;
    }
    o->b39 = 0;
    o->b3A = 0;
    o->h46 = 0;
    vec_copy(&o->v, &o->prm->pts[o->idx]);
    d.x = o->prm->pts[k].x - o->v.x;
    d.z = o->prm->pts[k].z - o->v.z;
    o->h3C = (u8)func_088900C4(D_08A631A0, 1) - 0xEF;
    o->h3E = (s32)(0.5f + 65536.0f * atan2_vfpu(d.x, d.z) / 6.2831855f);
    o->h40 = 0;
    o->w50 = 0;
    o->w54 = 0;
    o->f58 = 6.0f + 0.002f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
    o->h42 = 0;
    o->h44 = 0;
    o->v4();
    set_pm(o);
}
}
