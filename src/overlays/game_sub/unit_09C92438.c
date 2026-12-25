/* unit_09C92438: 0x09C92438-0x09C92B78, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C92438_game_sub.
 */

/* func_09C92438_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with a scaled, yaw-rotated matrix at the second argument's
 * position and a colour from D_09CF2448_game_sub / D_09CF2458_game_sub; when
 * the byte at +0x9E is set, also draws a second part stretched from the
 * point given by func_09C94218_game_sub to that position (pitch and yaw
 * through the VFPU atan2 inline, length through vdot/vsqrt). VFPU helpers as
 * in unit_09C5BC20 and unit_09C72700. Field and helper names are hypotheses.
 * Matching notes: the scale is read into a local before the identity matrix;
 * the mode test is written kind != 1 first; vec_sub and vec_len copy their
 * pointer arguments into locals (declaration order picks v1/v0).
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

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    u32 w;
    B4 c;
} Col;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x40];
    f32 f98;
    char pad9C[0x2];
    u8 b9E;
    u8 b9F;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    Vec pos;
} Obj2;

extern s32 *D_089CC000;
extern u32 D_09CF2448_game_sub[];
extern u32 D_09CF2458_game_sub;

extern void func_08862354(Mtx *, char *);
extern void func_08862800(char *, s32, u8, u8, u8);
extern void func_088629DC(char *, s32, u8, u8, u8);
extern void func_08862BB8(char *, u16, u8);
extern void func_0886171C(char *, s32, char *, s32);
extern void func_09C94218_game_sub(Obj *, Vec *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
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
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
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
static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    Vec *pa = a;
    Vec *pb = b;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_len(Vec *v) {
    f32 r;
    f32 *pr = &r;
    Vec *pv = v;
    asm {
        lv.q C000, 0(pv)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C92438_game_sub(Obj *arg0, Obj2 *arg1) {
    Mtx m;
    Vec t;
    Vec d;
    f32 fb;
    Col col;
    f32 pitch;
    f32 yaw;
    f32 len;
    s32 mode;
    f32 x, y, z;
    f32 sc;

    sc = arg0->f98;
    mtx_identity(&m);
    m.m[0] = sc;
    m.m[5] = sc;
    m.m[10] = sc;
    if (arg0->base.unk24 != 1) {
        mode = 0x71;
    } else {
        mode = 0x18;
    }
    rot_y(&m, ANG(arg0->base.unk3A));
    z = arg1->pos.z;
    y = arg1->pos.y;
    x = arg1->pos.x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, ((char *)((char *)arg0->base.unk2C)) + 0x10);
    if (arg0->base.unk40 & 0x80) {
        col.w = D_09CF2458_game_sub;
    } else {
        col.w = D_09CF2448_game_sub[arg0->base.unk40];
    }
    if (arg0->base.unk24 != 1 || arg0->base.unk29 != 3) {
        func_08862800(((char *)((char *)arg0->base.unk2C)), (u16)mode, col.c.b0, col.c.b1, col.c.b2);
        func_088629DC(((char *)((char *)arg0->base.unk2C)), (u16)mode, col.c.b0, col.c.b1, col.c.b2);
        func_08862BB8(((char *)((char *)arg0->base.unk2C)), (u16)mode, col.c.b3);
        func_0886171C(((char *)((char *)arg0->base.unk2C)), 0, ((char *)((char *)arg0->base.unk30)), (u8)mode);
        func_08862800(((char *)((char *)arg0->base.unk2C)), (u16)mode, 0xFF, 0xFF, 0xFF);
        func_088629DC(((char *)((char *)arg0->base.unk2C)), (u16)mode, 0x80, 0x80, 0x80);
    }
    if (arg0->b9E == 0) {
        return;
    }
    mode = 0x7F;
    func_09C94218_game_sub(arg0, &t, *(s32 *)(char **)&arg0->base.unkC);
    vec_sub(&d, &arg1->pos, &t);
    pitch = atan2_vfpu(-d.z, sqrt_vfpu(d.x * d.x + d.y * d.y));
    yaw = atan2_vfpu(d.x, -d.y);
    len = vec_len(&d);
    mtx_identity(&m);
    m.m[0] = 1.0f;
    m.m[10] = 1.0f;
    m.m[5] = len;
    rot_x(&m, pitch);
    rot_z(&m, yaw);
    m.m[12] = t.x;
    m.m[13] = t.y;
    m.m[14] = t.z;
    func_08862354(&m, ((char *)((char *)arg0->base.unk2C)) + 0x10);
    fb = 0.03125f * (u32)arg0->b9F;
    *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
    D_089CC000 += 1;
    func_088629DC(((char *)((char *)arg0->base.unk2C)), (u16)mode, 0xFF, 0xFF, 0xFF);
    func_08862BB8(((char *)((char *)arg0->base.unk2C)), (u16)mode, 0xFF);
    func_0886171C(((char *)((char *)arg0->base.unk2C)), 0, ((char *)((char *)arg0->base.unk30)), (u8)mode);
    func_088629DC(((char *)((char *)arg0->base.unk2C)), (u16)mode, 0x80, 0x80, 0x80);
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}
