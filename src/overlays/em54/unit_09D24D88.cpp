/* unit_09D24D88: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24D88_em54.
 */
/* func_09D24D88_em54: byte state machine at +0x1D5 (states 0 to 3): goes to the target, then levels the angles. */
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
    char pad00[0x20];
    s32 w20;
    s32 w24;
    s32 w28;
    char pad2C[0x30 - 0x2C];
    s32 w30;
    s32 w34;
    s32 w38;
    char pad3C[0x49 - 0x3C];
    u8 b49;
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
    char pad004[0xBC - 0x4];
    u16 hBC;                 /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    s32 w1F8;                /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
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
    char pad6DC[0x76A - 0x6DC];
    u16 h76A;                /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub;                 /* 0x790 */
};

extern "C" {

extern char D_09D3A758_em54[];
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09D208F0_em54(Obj *o, u8 a1);
u8 func_09D20B80_em54(Obj *o);
void func_08865E40(Obj *o);
u16 func_09AC8AF0(Obj *o, Vec *a, Vec *b);
void func_09AD8880(Obj *o, s32 flags, char *p);
void func_09AC8CF8(Obj *o, s32 *q);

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

void func_09D24D88_em54(Obj *o) {
    Sub *s;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->w410 &= ~2;
        s->w34 = 0x100;
        func_09AC5228(o, 0xC, 0, 0);
        func_08865E40(o);
        o->f248 = 80.0f;
        o->h76A = func_09AC8AF0(o, &o->v200, &o->tgt);
        o->w1F4 = o->h76A;
        o->h540 = 0xFFFF;
        s->b49 = 1;
        break;
    case 1: {
        Vec a;
        Vec b;
        f32 d;
        o->h76A = func_09AC8AF0(o, &o->v200, &o->tgt);
        o->h76A = o->h76A - o->w1F4;
        func_09AD8880(o, 0xE5, D_09D3A758_em54);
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
        if (d <= 1000.0f || o->timer < 0) {
            o->state++;
            func_09AC5228(o, 0xE, 0, 0);
            func_09D208F0_em54(o, 2);
        }
        break;
    }
    case 2:
        func_09D20B80_em54(o);
        if (o->w1F0 != 0) {
            if (o->w1F0 < 0x8000) {
                o->w1F0 -= s->w30;
            } else {
                o->w1F0 += s->w30;
            }
            o->w1F0 = (u16)o->w1F0;
        }
        if (o->w1F8 != 0) {
            if (o->w1F8 < 0x8000) {
                o->w1F8 -= s->w38;
            } else {
                o->w1F8 += s->w38;
            }
            o->w1F8 = (u16)o->w1F8;
        }
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            o->timer = 600;
            o->v88(2, 1, 1);
        }
        break;
    case 3:
        if (o->b6DB != 0) {
            o->timer = 600;
            o->v88(2, 1, 1);
        }
        break;
    }
    if (o->v200.y < o->f2CC) {
        o->v200.y = o->f2CC;
    }
}

}
