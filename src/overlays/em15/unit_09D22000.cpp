/* unit_09D22000: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22000_em15.
 */
#include "unk_ui.h"

/* func_09D22000_em15 (em15.ovl, ULES01213) */
#pragma exceptions off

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

struct Sub {
    char pad00[0x14];
    u16 h14;
    char pad16[0x20 - 0x16];
    s32 w20;
    s32 w24;
    s32 w28;
    char pad2C[0x34 - 0x2C];
    s32 w34;
};

struct Ent {
    char pad00[0x10];
    f32 f10;
    f32 f14;
    f32 f18;
    char pad1C[0x20 - 0x1C];
};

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
    char pad004[0x1D5 - 0x4];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8;                 /* 0x1E8 */
    char pad1E9[0x1F0 - 0x1E9];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec v200;                /* 0x200; .y is 0x204 */
    char pad210[0x248 - 0x210];
    f32 f248;                /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280;                 /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A;                /* 0x29A */
    char pad29C[0x2CC - 0x29C];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x2E0 - 0x2D0];
    u16 h2E0;                /* 0x2E0 */
    char pad2E2[0x410 - 0x2E2];
    s32 w410;                /* 0x410 */
    s32 timer;               /* 0x414 */
    char pad418[0x504 - 0x418];
    u16 h504;                /* 0x504 */
    u16 h506;                /* 0x506 */
    char pad508[0x540 - 0x508];
    u16 h540;                /* 0x540 */
    char pad542[0x5D0 - 0x542];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub;                 /* 0x790 */
};

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Ent D_09CDEF40[];
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
u8 func_09AD9B50(Obj *o, u16 a1, s32 a2);
void func_09ACFFD0(Obj *o);
u16 func_09AC8AF0(Obj *o, Vec *a, Vec *b);
void func_09AC8CF8(Obj *o, s32 *q);
void func_09ACFC00(Obj *o, Vec *out);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09ACFE38(Obj *o);
void func_09AB9070(Obj *o, Vec *v);
void func_08844390(Unk089CBBEC *a, Obj *o);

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

void func_09D22000_em15(Obj *o) {
    Sub *s;
    Ent *t;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->w410 &= ~2;
        s->w34 = 0x100;
        func_09AC5228(o, 0xF, 0, 0);
        func_08865E40(o);
        o->f248 = 40.0f;
        t = &D_09CDEF40[o->h29A];
        o->tgt.x = t->f10 / 2.0f;
        o->tgt.y = t->f18;
        o->tgt.z = t->f14 / 2.0f;
        s->h14 = func_09AC8AF0(o, &o->v200, &o->tgt);
        o->w1F4 = s->h14;
        break;
    case 1: {
        Vec a;
        Vec b;
        f32 d;
        func_09AD9B50(o, s->w34, 0);
        s->w20 = o->w1F0;
        s->w24 = o->w1F4;
        s->w28 = 0;
        func_09AC8CF8(o, &s->w20);
        vec_copy(&o->v200, &a);
        vec_copy(&o->tgt, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        d = vec_dist(&a, &b);
        o->timer--;
        if (d <= 500.0f || o->timer < 0) {
            o->state++;
            func_09ACFFD0(o);
            func_09ACFC00(o, &o->tgt);
        }
        break;
    }
    case 2:
        func_09AD9B50(o, s->w34, 0);
        s->w20 = o->w1F0;
        s->w24 = o->w1F4;
        s->w28 = 0;
        func_09AC8CF8(o, &s->w20);
        if ((u8)func_09C40040(o->h29A, &o->v200) == 0) {
            o->state++;
        }
        break;
    case 3:
        o->state++;
        o->timer = 600;
        func_09ACFE38(o);
        if (o->h2E0 == o->h540 || o->h540 == 0xFFFF) {
            func_08844390(D_089CBBEC, o);
            o->v88(2, 9, 1);
        } else {
            if (o->b6DB != 0) {
                o->h504 = o->h2E0 = o->h540;
                o->h506 = 3;
                func_09AB9070(o, &o->tgt);
            }
            o->v88(2, 0xD, 1);
            func_08844390(D_089CBBEC, o);
        }
        break;
    case 4:
        if (o->b6DB != 0) {
            if (--o->timer <= 0) {
                o->state = 3;
            }
        }
        break;
    }
    if (o->v200.y < o->f2CC) {
        o->v200.y = o->f2CC;
    }
}

}
