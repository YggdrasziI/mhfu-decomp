/* unit_09D20510: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20510_em82.
 * Same code as func_09D20378_em20 (src/overlays/em20/unit_09D20378.cpp) with other symbols.
 */
#include "unk_ui.h"

/* func_09D20510_em82 (em20.ovl, ULES01213) */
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
    char pad00[0x10];
    s32 w10;
    s32 w14;
    s32 w18;
    char pad1C[0x24 - 0x1C];
    s32 w24;
    char pad28[0x48 - 0x28];
    u8 b48;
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
    char pad210[0x244 - 0x210];
    f32 f244;                /* 0x244 */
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
    Vec tgt;                 /* 0x5D0; .y is 0x5D4 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A;                /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub;                 /* 0x790 */
};

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Ent D_09CDEF40[];
extern char D_09D329B8_em82[];
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
f32 *func_09AD1D08(Obj *o, char *e);
u16 func_09AC8AF0(Obj *o, Vec *a, Vec *b);
void func_09AD8880(Obj *o, s32 flags, char *p);
void func_09AC8CF8(Obj *o, s32 *q);
void func_09ACFC00(Obj *o, Vec *out);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09ACFE38(Obj *o);
void func_09AB9070(Obj *o, Vec *v);
void func_08844390(Unk089CBBEC *a, Obj *o);

void func_09D20510_em82(Obj *o) {
    Sub *s;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->w410 &= ~2;
        o->b280 = 2;
        func_09AC5228(o, 0xF, 0, 0);
        s->b48 = 0;
        s->w10 = 0;
        s->w18 = 0;
        func_08865E40(o);
        o->f244 = 20.0f;
        func_09ACFC00(o, &o->tgt);
        break;
    case 1:
        func_09AC8CF8(o, &o->w1F0);
        if (o->v200.y > o->f2CC + 500.0f) {
            if (o->f244 < 100.0f) {
                o->f244 += 0.75f;
            }
        }
        if (o->v200.y >= o->tgt.y) {
            o->state++;
            o->b280 = 2;
            o->w410 &= ~2;
            func_08865E40(o);
            o->f248 = 50.0f;
            func_09AC5228(o, 0xC, 0, 0);
            s->b48 = 1;
        }
        break;
    case 2:
        o->h76A = func_09AC8AF0(o, &o->v200, &o->tgt);
        o->h76A = o->h76A - o->w1F4;
        func_09AD8880(o, 0x4E1, D_09D329B8_em82);
        s->w10 = o->w1F0;
        s->w14 = o->w1F4;
        s->w18 = 0;
        func_09AC8CF8(o, &s->w10);
        if ((u8)func_09C40040(o->h29A, &o->v200) == 0) {
            o->state++;
        }
        break;
    case 3:
        o->state++;
        break;
    case 4:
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
    case 5:
        if (o->b6DB != 0) {
            if (--o->timer <= 0) {
                o->state = 4;
            }
        }
        break;
    }
    if (o->v200.y < o->f2CC) {
        o->v200.y = o->f2CC;
    }
}

}
