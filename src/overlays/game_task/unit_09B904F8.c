/* unit_09B904F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B904F8_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef union Col {
    s32 w;
    struct { u8 r, g, b, a; } c;
} Col;

typedef struct Ent {
    u8 c[16];
} Ent;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x4C];
    u8 b12C;        /* 0x12C */
} Obj;

typedef struct Part {
    char pad0[0x20];
    Vec pos;        /* 0x20 */
} Part;

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(Mtx *, char *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_08862800(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, s32, u8);
extern f32 func_08897CA8(f32);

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

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

/* dst = a * b for the 3x3 part; the fourth row and column of dst stay. */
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

static inline u16 heading(Vec *d) {
    return (u16)(s32)(0.5f + 65536.0f * vec_yaw(d) / 6.2831855f) + 0x4000;
}

#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline u8 is_local(Obj *o) {
    return o->base.unk18 == cur_id(D_089CC438);
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void mtx_pos(Mtx *m, Vec *p) {
    f32 z = p->z;
    f32 y = p->y;
    f32 x = p->x;

    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

static inline void touch_parts(char *mdl, s16 n) {
    s32 cnt = func_08862748((UnkObj_A_50_0 *)(*(char **)mdl), n);
    u8 *t = func_08862768((UnkObj_A_50_0 *)(*(char **)mdl), n, 0);
    s32 i;
    Ent *e;

    for (i = 0; i < cnt; i++) {
        e = &((Ent *)mdl)[t[i]];
        e->c[3] = e->c[3];
    }
}

void func_09B904F8_game_task(Obj *o, Part *p) {
    Mtx m;
    Mtx m2;
    Vec d;
    f32 x;
    f32 z;
    f32 px;
    f32 pz;
    Col col;
    char *mdl;
    UnkObj_A_70 *tex;
    s32 n;
    s32 white;
    f32 pitch;
    u32 yaw;

    if (!is_local(o)) {
        return;
    }
    mdl = (char *)&D_09D19760->unk19040[0];
    tex = &D_09D19760->unk19460[0];
    if (o->b12C == 1) {
        o->base.unk90[2] = 0;
    }
    n = 0x98;
    white = -1;
    mtx_identity(&m);
    pitch = -1.0f * func_08897CA8(o->base.unkA0[1] / sqrt_vfpu(o->base.unkA0[2] * o->base.unkA0[2] + o->base.unkA0[0] * o->base.unkA0[0]));
    z = o->base.unk50[2];
    pz = o->base.unk40[2];
    x = o->base.unk50[0];
    px = o->base.unk40[0];
    d.x = px - x;
    d.y = 0.0f;
    d.z = pz - z;
    d.w = 0.0f;
    yaw = heading(&d);
    rot_x(&m, pitch);
    rot_y(&m, RAD(yaw));
    mtx_identity(&m2);
    mtx_scale(&m2, 1.0f, 1.0f, 1.0f);
    mtx_pos(&m2, (Vec *)(f32 *)(f32 *)o->base.unk40);
    rot_y(&m2, RAD(o->base.unk90[1]));
    rot_z(&m2, RAD(o->base.unk90[2]));
    mtx_mul3(&m2, &m2, &m);
    col.w = white;
    func_08862800((UnkObj_A_50 *)mdl, (u16)n, col.c.r, col.c.g, col.c.b);
    func_088629DC((UnkObj_A_50 *)mdl, (u16)n, col.c.r, col.c.g, col.c.b);
    func_08862BB8((UnkObj_A_50 *)mdl, (u16)n, col.c.a);
    mtx_pos(&m2, &p->pos);
    func_08862354(&m2, mdl + 0x10);
    touch_parts(mdl, n);
    func_0886171C((UnkObj_A_50 *)mdl, 0, tex, (u8)n);
}
