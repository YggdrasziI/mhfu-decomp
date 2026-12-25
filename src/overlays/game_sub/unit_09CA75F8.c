/* unit_09CA75F8: 0x09CA75F8-0x09CA79D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA75F8_game_sub.
 */

/* func_09CA75F8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model at the object's position (+0x10), scaled by +0x6C and turned
 * about Y toward the direction from +0x80 to +0x10 (VFPU normalize and atan2
 * inlines), then sets its colour by the halfword at +0x60 (0x2E or 0xD).
 * Field names are hypotheses. Matching notes: the angle in degrees is a
 * local (two separate 360.0f loads, the first before the u32 conversion);
 * the matrices are declared m, v, rot (stack order).
 */
#include "unk_nodes.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    u16 kind;
    u16 mode;
    char pad64[0x8];
    f32 scale;
    char pad70[0x10];
    f32 tx, ty, tz;
} Obj;

extern void func_08862354(Mtx *, char *);
extern void func_088629DC(char *, s32, u8, u8, u8);
extern void func_08862BB8(char *, s32, u8);
extern void func_0886171C(char *, s32, char *, s32);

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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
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

void func_09CA75F8_game_sub(Obj *obj) {
    Mtx m;
    Vec v;
    Mtx rot;
    u16 ang;
    f32 x, y, z;
    f32 sc;
    f32 deg;

    v.x = obj->base.unk10[0] - obj->tx;
    v.y = 0.0f;
    v.z = obj->base.unk10[2] - obj->tz;
    v.w = 0.0f;
    vec_normalize(&v);
    ang = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000;
    sc = obj->scale;
    mtx_identity(&m);
    m.m[0] = sc;
    m.m[5] = sc;
    m.m[10] = sc;
    mtx_identity(&rot);
    deg = 360.0f * (f32)(u32)ang / 65536.0f;
    rot_y(&rot, 6.2831855f * (deg / 360.0f));
    mtx_mul3(&m, &rot, &m);
    z = obj->base.unk10[2];
    y = obj->base.unk10[1];
    x = obj->base.unk10[0];
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, ((char *)((char *)obj->base.unk2C)) + 0x10);
    switch (obj->kind) {
    case 0xD:
        func_088629DC(((char *)((char *)obj->base.unk2C)), obj->mode, 0xFF, 0xFF, 0xFF);
        break;
    case 0x2E:
        func_088629DC(((char *)((char *)obj->base.unk2C)), obj->mode, 0x40, 0x40, 0x40);
        func_08862BB8(((char *)((char *)obj->base.unk2C)), obj->mode, 0xFF);
        break;
    }
    func_0886171C(((char *)((char *)obj->base.unk2C)), 0, ((char *)((char *)obj->base.unk30)), (u8)obj->mode);
}
