/* unit_09D21750: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21750_em82.
 * Same code as func_09D215B8_em20 (src/overlays/em20/unit_09D215B8.cpp) with other symbols.
 */
/* func_09D21750_em82 (em20.ovl, ULES01213) */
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
    char pad2C[0x48 - 0x2C];
    u8 b48;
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
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    s32 w1F8;                /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
    Vec v200;                /* 0x200; .y is 0x204 */
    char pad210[0x280 - 0x210];
    u8 b280;                 /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410;                /* 0x410 */
    s32 timer;               /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub;                 /* 0x790 */
};

extern "C" {

void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09D22358_em82(Obj *o, s32 a);
u8 func_09D22558_em82(Obj *o);

void func_09D21750_em82(Obj *o) {
    Sub *s;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->w410 &= ~2;
        func_09AC5228(o, 0x5A, 0, 0);
        func_09D22358_em82(o, 9);
        s->b48 = 0;
        break;
    case 1:
        if (o->w1F0 != 0) {
            if (o->w1F0 < 0x8000) {
                o->w1F0 = o->w1F0 - s->w20;
            } else {
                o->w1F0 = o->w1F0 + s->w20;
            }
            o->w1F0 = (u16)o->w1F0;
        }
        if (o->w1F8 != 0) {
            if (o->w1F8 < 0x8000) {
                o->w1F8 = o->w1F8 - s->w28;
            } else {
                o->w1F8 = o->w1F8 + s->w28;
            }
            o->w1F8 = (u16)o->w1F8;
        }
        if (func_09D22558_em82(o) != 0) {
            o->state++;
            func_08865E40(o);
            o->timer = 300;
            func_09AC5228(o, 0xF, 0, 0);
            o->v88(2, 1, 1);
        }
        break;
    case 2:
        if (--o->timer <= 0) {
            o->timer = 300;
            func_09AC5228(o, 0xF, 0, 0);
            if (o->b6DB != 0) {
                o->v88(2, 1, 1);
            }
        }
        break;
    }
    if (o->v200.y < o->f2CC) {
        o->v200.y = o->f2CC;
    }
}

}
