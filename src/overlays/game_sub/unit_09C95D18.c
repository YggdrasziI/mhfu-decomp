/* func_09C95D18_game_sub (game_sub.ovl, ULES01213)
 *
 * State machine of a thrown object: checks that its target is still in the
 * list of D_09D19760_game_sub, then steps through the states held in the
 * byte at +0x2A (jump table jtbl_09CFAB78_game_sub). VFPU helpers as in
 * unit_09C92438, unit_09C93ED0 and unit_09C91628. Field and helper names
 * are hypotheses read from the code.
 * Matching notes: sub = &o->sub is assigned before the target pointer
 * (saved registers); the two zero-count tests of state 0 are one ||
 * condition; atan2 and the Euler matrix sit in nested inlines (stack slots);
 * the direction vector reads tz, tx and oz into locals in that order.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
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

typedef struct Rec {
    u16 id;
    s8 b2;
    s8 b3;
    char pad4[8];
} Rec;

typedef struct Node {
    char pad0[0x20];
    u32 id;
} Node;

typedef struct Ent {
    char pad0[0x5F0];
    u8 b5F0;
    char pad5F1[0x9F];
    s16 h690;
    u16 h692;
    u16 h694;
} Ent;

typedef struct Tgt {
    char pad0[0xC];
    Ent *ent;
    Vec pos;
    u32 id;
    char pad24[4];
    u8 b28;
    char pad29[2];
    u8 b2B;
    char pad2C[0x64];
    f32 f90;
} Tgt;

typedef struct Sub {
    Tgt *tgt;
    char pad4[0x34];
    f32 v38;
    s16 cnt;
    char pad3E[2];
    s32 a40;
    char pad44[0xC];
    s32 ax;
    s32 ay;
    s32 az;
    char pad5C[4];
    s8 idx;
} Sub;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    Sub sub;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Rec D_09CD3438_game_sub[];
extern u16 D_09CF2530_game_sub[];
extern u8 D_09CF2540_game_sub[];

extern Node *func_09C33980_game_sub(Unk09D19760 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08865CB8(Ent *, s32, s32);
extern u8 func_088D6A1C(Ent *, u8);
extern void func_09C670A8_game_sub(Vec *, s32, s32, f32, Vec *);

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

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_z(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S101
        vsub.s S000, S000, S130
        vmul.s S001, S120, S100
        vmul.s S130, S121, S101
        vadd.s S001, S001, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_add(Vec *a, Vec *dst, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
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

#define FLAG ((s32)((D_089CC438->unk6AF14 & 1) != 0))
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void mtx_rot(Mtx *m, Vec *r) {
    mtx_identity(m);
    mtx_euler(m, r->x, r->y, r->z);
}

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

void func_09C95D18_game_sub(Obj *o) {
    Vec p;
    Vec v;
    Mtx m;
    Vec a;
    Vec b;
    Vec c;
    Vec r;
    Tgt *tgt;
    Rec *rec;
    Sub *sub;
    Ent *e;
    s32 n;
    s32 i;
    s32 j;
    u32 id;
    u16 k;

    sub = &o->sub;
    tgt = o->sub.tgt;
    rec = &D_09CD3438_game_sub[o->sub.idx];
    n = D_09D19760_game_sub->unk19030.unk4;

    for (i = 0; i < n; i++) {
        id = func_09C33980_game_sub(D_09D19760_game_sub, i)->id;
        if ((u8)((id & 0xFF000000) >> 24) == 0x16 && id == tgt->id) {
            break;
        }
    }
    if (i == n) {
        o->base.unk29 = 1;
        o->base.unk2A = 0;
        o->base.unk38 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 10;
        return;
    }
    e = tgt->ent;
    if ((u8)((tgt->id & 0xFF000000) >> 24) != 0x16 || tgt->b28 >= 2
        || (FLAG == 1 && func_08865CB8(e, 8, 7))
        || (FLAG == 0 && (func_08865CB8(e, 0, 0x64) || func_08865CB8(e, 0, 0x54)))) {
        o->base.unk29 = 1;
        o->base.unk2A = 0;
        o->base.unk38 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 10;
        return;
    }
    if (e->h692 == 0) {
        if ((FLAG == 1 && func_08865CB8(e, 8, 6)) || (FLAG == 0 && func_08865CB8(e, 0, 0x53))) {
            if (o->base.unk2A < 8) {
                o->base.unk29 = 3;
                o->base.unk2A = 0;
                e->h692 = D_09CD3438_game_sub[sub->idx].id;
                return;
            }
        }
    }
    switch (o->base.unk2A) {
    case 0:
        if (e->h694 == 0x8F || (e->h694 != 0x8B && (u8)func_088D6A1C(e, 0x94) == 1)) {
            sub->cnt = 0;
        } else if (FLAG == 1) {
            k = func_088900C4(D_08A631A0, 1) % 100;
            for (j = 0; j < 3; j++) {
                if (k < D_09CF2540_game_sub[j]) {
                    sub->cnt = j + 1;
                    break;
                }
            }
        } else {
            sub->cnt = func_088900C4(D_08A631A0, 1) % rec->b3 + 1;
        }
    case 1:
        if (sub->cnt-- <= 0) {
            o->base.unk2A = 5;
        } else {
            o->base.unk2A++;
        }
        o->base.unk38 = 5;
        vec_copy(&a, (Vec *)o->base.unk10);
        vec_copy(&b, &tgt->pos);
        a.y = 0.0f;
        b.y = 0.0f;
        {
            f32 d = vec_dist(&a, &b);
            o->base.unk3C = d / (f32)o->base.unk38;
        }
        c.y = 0.0f;
        c.w = 0.0f;
        {
            f32 tz = sub->tgt->pos.z;
            f32 tx = sub->tgt->pos.x;
            f32 oz = o->base.unk10[2];
            c.x = o->base.unk10[0] - tx;
            c.z = oz - tz;
        }
        sub->ay = (u16)(s32)(0.5f + 65536.0f * vec_yaw(&c) / 6.2831855f) - 0x4000;
        sub->ay &= 0xFFFF;
        sub->a40 = sub->ay;
        break;
    case 2:
    case 5:
        vec_set(&v, 0.0f, 0.0f, o->base.unk3C, 0.0f);
        vec_rot_x(&v, ANG(sub->ax));
        vec_rot_y(&v, ANG(sub->ay));
        vec_rot_z(&v, ANG(sub->az));
        vec_add((Vec *)o->base.unk10, (Vec *)o->base.unk10, &v);
        if (--o->base.unk38 > 0) {
            break;
        }
        if (o->base.unk2A == 5) {
            e->b5F0 = rec->b2 + D_09CF2530_game_sub[func_088900C4(D_08A631A0, 1) & 3];
            if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
                e->h690 = 0;
            }
        } else {
            p.x = tgt->pos.x;
            p.y = 10.0f + tgt->f90;
            p.z = tgt->pos.z;
            func_09C670A8_game_sub(&p, 7, 0, 0.5f, 0);
        }
        o->base.unk2A++;
        o->base.unk3C = -5.0f;
        sub->v38 = 0.5f;
        break;
    case 3:
    case 6:
        vec_set(&v, 0.0f, 0.0f, o->base.unk3C, 0.0f);
        vec_rot_x(&v, ANG(sub->ax));
        vec_rot_y(&v, ANG(sub->ay));
        vec_rot_z(&v, ANG(sub->az));
        vec_add((Vec *)o->base.unk10, (Vec *)o->base.unk10, &v);
        o->base.unk3C += sub->v38;
        if (o->base.unk3C >= 0.0f) {
            o->base.unk2A++;
            o->base.unk38 = 20;
        }
        break;
    case 4:
        if (--o->base.unk38 > 0) {
            break;
        }
        o->base.unk2A = 1;
        break;
    case 7:
        if (--o->base.unk38 > 0) {
            break;
        }
        o->base.unk2A++;
        o->base.unk38 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 0x3C;
        sub->a40 = sub->ay + ((func_088900C4(D_08A631A0, 1) & 7) << 12);
        tgt->b2B = 0;
        o->base.unk3C = 8.0f;
        sub->v38 = -0.3f;
        break;
    case 8:
        p.x = 0.0f;
        p.y = 0.0f;
        p.z = o->base.unk3C;
        r.x = 9.58738e-5f * (f32)(s32)(u16)sub->ax;
        r.y = 9.58738e-5f * (f32)(s32)(u16)sub->ay;
        r.z = 9.58738e-5f * (f32)(s32)(u16)sub->az;
        r.w = 0.0f;
        mtx_rot(&m, &r);
        vec_xform(&m, &p, &v);
        vec_add((Vec *)o->base.unk10, (Vec *)o->base.unk10, &v);
        o->base.unk3C += sub->v38;
        if (o->base.unk3C <= 0.0f) {
            o->base.unk29 = 1;
            o->base.unk2A = 0;
            o->base.unk38 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 10;
        }
        break;
    }
    sub->a40 &= 0xFFFF;
    {
        s32 d = (sub->a40 - sub->ay) & 0xFFFF;
        s32 ad;
        s32 step = 0x100;
        if (d >= 0x8000) {
            ad = -d & 0xFFFF;
        } else {
            ad = d;
        }
        if (ad < 0x100) {
            step = ad;
        }
        if (d >= 0x8000) {
            sub->ay -= step;
        } else {
            sub->ay += step;
        }
    }
}
