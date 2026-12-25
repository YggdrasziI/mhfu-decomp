/* unit_09B6D7C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D7C8_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Mtx { f32 m[16]; } __attribute__((aligned(16))) Mtx;

typedef struct Sub {
    u8 b0;
    char pad1[0x25];
    u8 b26;
} Sub;

typedef struct Obj {
    Unk09C18FD0_502C base;
    u8 bE0;
    char padE1[0xF];
    Sub sub;        /* 0xF0 */
} Obj;

typedef struct Part {
    char pad0[0x20];
    Vec pos;        /* 0x20 */
} Part;

typedef struct Info {
    u8 b0;
    u8 mdl;
    s8 col;
    char pad3[0x21];
} Info;

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern Info D_09BFE6E0_game_task[];
extern u8 D_09BFED58_game_task[][3];
extern u8 D_09BFED59_game_task[][3];
extern u8 D_09BFED5A_game_task[][3];
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_09B6DFB8_game_task(Unk09C18FD0_502C *);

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

#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define TO_ANG(x) ((u16)(s32)(0.5f + 65536.0f * (x) / 6.2831855f))

#define IS_LOCAL(o) ((o)->unk18 == D_089CC438->unk6AF0E)

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline u8 is_local(Obj *o) {
    return o->base.unk18 == cur_id(D_089CC438);
}

static inline void tex_scale(f32 v, f32 u) {
    u32 *dl;

    *D_089CC000 = (*(s32 *)&u >> 8) | 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = (*(s32 *)&v >> 8) | 0x4B000000;
}

void func_09B6D7C8_game_task(Obj *o, Part *p) {
    Mtx m;
    Sub *e;
    Info *t;
    char *mdl;
    UnkObj_A_70 *tex;
    s16 n;
    u32 *dl;
    f32 pitch;
    f32 yaw;
    f32 x, y, z;

    if (!is_local(o)) {
        return;
    }
    e = &o->sub;
    if (o->bE0 == 0) {
        switch (e->b26) {
        case 0:
            func_09B6DFB8_game_task((Unk09C18FD0_502C *)o);
            return;
        case 1:
            func_09B6DFB8_game_task((Unk09C18FD0_502C *)o);
            break;
        }
    }
    t = &D_09BFE6E0_game_task[o->base.unkD];
    if (t->mdl == 0xFF) {
        return;
    }
    mdl = (char *)&D_09D19760->unk19040[0];
    tex = &D_09D19760->unk19460[0];
    if (t->mdl == 0x62) {
        if (*(s16 *)&o->base.unkC2 > 0xE) {
            return;
        }
        tex_scale(0.375f, 0.5f);
        dl = D_089CC000;
        D_089CC000 = dl + 1;
        mtx_identity(&m);
        m.m[0] = 2.25f;
        m.m[5] = 2.25f;
        m.m[10] = 2.25f;
        rot_z(&m, RAD(o->base.unk90[2]));
        n = t->mdl + *(s16 *)&o->base.unkC2;
        dl[1] = 0xDBFF8007;
        D_089CC000++;
    } else {
        mtx_identity(&m);
        n = t->mdl;
    }
    if (e->b0 == 0) {
        pitch = atan2_vfpu(-o->base.unkA0[1], sqrt_vfpu(o->base.unkA0[0] * o->base.unkA0[0] + o->base.unkA0[2] * o->base.unkA0[2]));
        yaw = atan2_vfpu(o->base.unkA0[0], o->base.unkA0[2]);
        o->base.unk90[0] = TO_ANG(pitch);
        o->base.unk90[1] = TO_ANG(yaw);
    }
    rot_x(&m, RAD(o->base.unk90[0]));
    rot_y(&m, RAD(o->base.unk90[1]));
    z = p->pos.z;
    y = p->pos.y;
    x = p->pos.x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862BB8((UnkObj_A_50 *)mdl, n, 0xFF);
    func_08862800((UnkObj_A_50 *)mdl, n, D_09BFED58_game_task[t->col][0], D_09BFED59_game_task[t->col][0], D_09BFED5A_game_task[t->col][0]);
    func_088629DC((UnkObj_A_50 *)mdl, n, D_09BFED58_game_task[t->col][0], D_09BFED59_game_task[t->col][0], D_09BFED5A_game_task[t->col][0]);
    func_08862354(&m, mdl + 0x10);
    func_0886171C((UnkObj_A_50 *)mdl, 0, tex, (u8)n);
    func_08862800((UnkObj_A_50 *)mdl, n, 0xFF, 0xFF, 0xFF);
    *D_089CC000 = 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    D_089CC000++;
}
