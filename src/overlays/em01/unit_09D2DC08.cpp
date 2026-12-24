/* unit_09D2DC08: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2DC08_em01.
 */
#include "unk_player.h"
#include "unk_main.h"
#pragma exceptions off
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

/* Placeholder class; field names are their offsets. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8;                 /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;                /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec v200;                /* 0x200 */
    char pad210[0x2F4 - 0x210];
    char *w2F4;              /* 0x2F4 */
    char pad2F8[0x322 - 0x2F8];
    u16 h322;                /* 0x322 */
    char pad324[0x414 - 0x324];
    s32 timer;               /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0;                /* 0x4B0 */
    char pad4B4[0x50A - 0x4B4];
    u16 h50A;                /* 0x50A */
    u16 h50C;                /* 0x50C */
    char pad50E[0x542 - 0x50E];
    u8 b542;                 /* 0x542 */
    char pad543[0x5D0 - 0x543];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x637 - 0x5E0];
    u8 b637;                 /* 0x637 */
    char pad638[0x668 - 0x638];
    f32 f668[1];             /* 0x668 */
    char pad66C[0x6DB - 0x66C];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76C - 0x6DC];
    f32 f76C;                /* 0x76C */
    char pad770[0x790 - 0x770];
    u8 sub[0x40];            /* 0x790 */
};

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AD9508(char *);
extern s32 func_09AB9FC8(char *p, u8 id, Vec *out, s32 flag);
extern u16 func_09AC8AF0(Obj *o, Vec *a, Vec *b);
extern void func_09AC8690(Obj *o, s32 a1, s32 a2, u8 a3);
extern void func_09D2E5D8_em01(char *p);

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

static inline void vec_copy(Vec *src, Vec *dst) {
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

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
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

static inline u16 angle_to(f32 y, f32 x) {
    return (s32)(0.5f + 65536.0f * atan2_vfpu(y, x) / 6.2831855f);
}

void func_09D2DC08_em01(Obj *o, s32 id, u8 a2) {
    u8 *s;
    char *t;
    Vec v0;
    Vec v1;
    f32 d;
    f32 r;
    s32 k;

    s = o->sub;
    t = (char *)func_088DCEBC(D_09A4F0C4, o->b542);
    o->f4B0 = 1.0f;
    switch ((u16)id) {
    case 0: case 1: case 7:
        func_09AD9508((char *)o);
        break;
    case 6:
        if (o->b6DB != 0) {
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0 || (u8)a2 != 0) {
                if (o->b1E8 != 0xB && o->b1E8 != 0x29 && o->b1E8 != 0x31 && o->b1E8 != 1 && (o->h322 & 0x100)) {
                    if (o->h322 & 1) {
                        id = 0xE;
                    } else {
                        id = 5;
                    }
                } else if (o->h322 & 1) {
                    id = 0x1A;
                }
            }
        }
        break;
    case 20:
        if (o->b1E8 == 0x25 || o->b1E8 == 0x2A) {
            k = (u16)(func_09AC8AF0(o, &o->v200, &o->tgt) - o->w1F4);
            if (k >= 0x2000 && k <= 0xE001) {
                id = 0x22;
            }
        }
        break;
    case 2:
        func_09AD9508((char *)o);
        if (t == 0) {
            o->f76C = 2500.0f;
            break;
        }
        o->w2F4 = t;
        func_09AB9FC8((char *)o, o->b542, &v0, 0);
        vec_set(&o->tgt, v0.x, v0.y, v0.z, 1.0f);
        d = dist_xz(&o->v200, &o->tgt);
        o->f76C = d;
        if (d > 5000.0f) {
            o->f76C = 5000.0f;
        } else if (d < 2500.0f) {
            o->f76C = 2500.0f;
        }
        break;
    case 4:
        if (o->b6DB != 0) {
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0 || (u8)a2 != 0) {
                if (o->h50A == 1 && o->h50C == 0) {
                    if (t == 0) {
                        s[0x1A] = 1;
                        func_09AD9508((char *)o);
                        break;
                    }
                    func_09AB9FC8((char *)o, o->b542, &v1, 0);
                    r = o->f668[o->b542];
                    if (r <= 1000.0f) {
                        if (v1.y <= o->v200.y + 50.0f) {
                            id = 0x18;
                        } else if (v1.y <= o->v200.y + 150.0f) {
                            id = 4;
                        } else {
                            id = 0x19;
                        }
                    } else if (r <= 2000.0f) {
                        if (v1.y <= o->v200.y - 150.0f) {
                            id = 0x18;
                        } else if (v1.y <= o->v200.y + 300.0f) {
                            id = 4;
                        } else {
                            id = 0x19;
                        }
                    } else {
                        if (v1.y <= o->v200.y - 200.0f) {
                            id = 0x18;
                        } else if (v1.y <= o->v200.y + 400.0f) {
                            id = 4;
                        } else {
                            id = 0x19;
                        }
                    }
                }
            }
        }
    case 23: case 24: case 25: case 37: case 38:
        s[0x1A] = 1;
        func_09AD9508((char *)o);
        break;
    case 39:
        if (o->b6DB != 0) {
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0 || (u8)a2 != 0) {
                if (o->h50A == 1 && o->h50C == 0) {
                    d = dist_xz(&o->v200, &o->tgt) - 225.0f;
                    if (d < 10.0f) {
                        d = 10.0f;
                    }
                    k = (s16)angle_to(35.0f + o->tgt.y - o->v200.y, d);
                    if (k > 0x2000) {
                        k = 0x2000;
                    }
                    o->timer = -(s16)k;
                } else {
                    o->timer = 0;
                }
            }
        }
        s[0x1A] = 1;
        func_09AD9508((char *)o);
        break;
    case 8: case 21:
        if (o->b6DB != 0) {
            func_09D2E5D8_em01((char *)o);
            o->timer = 1.5f * dist_xz(&o->v200, &o->tgt) / 50.0f;
        }
        break;
    case 10: case 17: case 22: case 29: case 36:
        s[0x1A] = o->h322 % 2 + 1;
    case 9: case 28: case 35:
        if (t == 0) {
            o->timer = 200;
            o->v88(2, 2, 1);
            return;
        }
        break;
    case 11:
        if (o->b6DB != 0) {
            if (t == 0) {
                o->timer = 200;
                o->v88(2, 2, 1);
                return;
            }
            o->w2F4 = t;
        } else {
            o->w2F4 = t;
        }
        break;
    case 18: case 27:
        if (t == 0) {
            o->timer = 150;
            o->b637 = 0;
        } else {
            o->b637 = 1;
            d = dist_xz(&o->v200, &o->tgt);
            o->f76C = d - 500.0f;
            o->timer = (s32)(d / 30.0f) + 30;
        }
        if (o->timer < 30) {
            o->timer = 30;
        }
        break;
    case 15:
        if (t == 0) {
            o->timer = 150;
            o->b637 = 0;
            break;
        }
        o->b637 = 1;
        d = 700.0f + dist_xz(&o->v200, &o->tgt);
        o->f76C = d;
        o->timer = (s32)(d / 30.0f) + 30;
        break;
    case 16: case 31: case 32:
        if (t == 0) {
            o->v88(0, 1, 1);
            return;
        }
        o->w2F4 = t;
        break;
    case 3: case 5: case 12: case 13: case 14: case 19: case 26: case 30:
    case 33: case 34:
        break;
    }
    func_09AC8690(o, 3, id, a2);
}

}
