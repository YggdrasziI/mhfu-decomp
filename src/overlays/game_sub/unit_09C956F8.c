/* func_09C956F8_game_sub (game_sub.ovl, ULES01213)
 *
 * Two-state movement update of an object: state 0 picks a new heading
 * (VFPU normalize and atan2), state 1 moves along the heading (VFPU rotation
 * matrix) and slows down. Names and structures are hypotheses read from the
 * code.
 */
#include "unk_main.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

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
static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}
#define TURN(s, lim) do { \
    s32 d_; s32 a_; s32 step_; \
    (s)->spd += ((lim) - (s)->spd) / 8; \
    step_ = (s)->spd; \
    (s)->ang = (u16)(s)->ang; \
    d_ = (u16)((s)->ang - (s)->ry); \
    if (d_ >= 0x8000) { a_ = -d_ & 0xFFFF; } else { a_ = d_; } \
    if (a_ < step_) { step_ = a_; } \
    if (d_ >= 0x8000) { (s)->ry -= step_; } else { (s)->ry += step_; } \
} while (0)

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(a)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

typedef struct Ent0 { char pad0[0xC]; char *p; } Ent0;

typedef struct Sub {
    struct Ent0 *ent; /* 0x00 */
    char pad4[0xC];
    f32 x;              /* 0x10 */
    char pad14[4];
    f32 z;              /* 0x18 */
    char pad1C[0x24];
    s32 ang;            /* 0x40 */
    s32 spd;            /* 0x44 */
    s32 f48;            /* 0x48 */
    char pad4C[4];
    s32 rx;             /* 0x50 */
    s32 ry;             /* 0x54 */
    s32 rz;             /* 0x58 */
} Sub;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;            /* 0x10 */
    char pad20[9];
    u8 b29;             /* 0x29 */
    u8 state;           /* 0x2A */
    char pad2B[0xD];
    s16 timer;          /* 0x38 */
    char pad3A[2];
    f32 speed;          /* 0x3C */
    char pad40[0x20];
    Sub sub;            /* 0x60 */
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern struct Ent0 *func_09C94F68_game_sub(Obj *, s32);

void func_09C956F8_game_sub(Obj *o) {
    Vec dir;
    Vec t;
    Mtx m;
    Vec v;
    Vec rot;
    Sub *s;
    u8 done;
    s32 a;

    s = &o->sub;
    switch (o->state) {
    case 0:
        if (--o->timer <= 0 || s->ry - s->ang == 0) {
            o->state++;
            o->speed = 3.0f;
            s->f48 = 0x100;
            if (func_09C94F68_game_sub(o, 0) == 0) {
                {
                f32 sz = s->z;
                f32 sx = s->x;
                v.x = o->pos.x - sx;
                v.y = 0.0f;
                v.z = o->pos.z - sz;
                v.w = 0.0f;
                }
                vec_normalize(&v);
                a = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) - 0x4000;
                s->ang = (u16)a - 0x4000 + ((func_088900C4(D_08A631A0, 1) & 0xF) << 11);
            }
        }
        TURN(s, 0x20);
        break;
    case 1:
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = o->speed;
        {
        s32 ix = s->rx & 0xFFFF;
        rot.x = 9.58738e-5f * (f32)ix;
        rot.y = 9.58738e-5f * (f32)(s->ry & 0xFFFF);
        rot.z = 9.58738e-5f * (f32)(s->rz & 0xFFFF);
        rot.w = 0.0f;
        }
        mtx_identity(&m);
        mtx_euler(&m, rot.x, rot.y, rot.z);
        vec_xform(&dir, &m, &t);
        vec_add(&o->pos, &t);
        s->f48 = -s->f48;
        s->f48 -= s->f48 / 2;
        done = 0;
        if ((s->ent = func_09C94F68_game_sub(o, 1)) != 0 && *(u16 *)(s->ent->p + 0x690) != 0) {
            done = 1;
            o->b29 = 2;
            o->state = 0;
            o->timer = 3;
            s->f48 = 0;
        }
        o->speed += -0.1f;
        if (o->speed <= 0.0f && done == 0) {
            o->state = 0;
            o->timer = (func_088900C4(D_08A631A0, 1) & 0x1F) + 10;
            s->f48 = 0;
        }
        TURN(s, 0x100);
        break;
    }
}
