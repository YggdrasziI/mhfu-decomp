/* func_09D214D8_em02 (em02.ovl, ULES01213) */
#include "unk_camera.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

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
    char pad1FC[0x204 - 0x1FC];
    f32 f204;                /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244;                /* 0x244 */
    char pad248[0x280 - 0x248];
    u8 b280;                 /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 flags410;            /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 b6DB;                 /* 0x6DB */
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_08865A64(Obj *o, s32 a);
void func_09AC8CF8(Obj *o, char *q);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);

void func_09D214D8_em02(Obj *o) {
    char *sub = (char *)o + 0x790;

    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->flags410 &= ~2;
        o->w1F0 = 0;
        o->w1F8 = 0;
        func_09AC5228(o, 0xB, 0, 0);
        func_08865E40(o);
        o->f244 = -10.0f;
        sub[0x18] = 0;
        func_08865A64(o, 0x20000);
        *(s32 *)(sub + 0x40) = 0;
        *(s32 *)(sub + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(sub + 0x44) = o->w1F4;
        func_09AC8CF8(o, sub + 0x40);
        if (4284.0f > o->f204) {
            o->state++;
            o->f244 = -20.0f;
        }
        break;
    case 2:
        *(s32 *)(sub + 0x44) = o->w1F4;
        func_09AC8CF8(o, sub + 0x40);
        if (o->f204 <= 3584.0f) {
            o->state++;
            func_09AC5228(o, 0xC, 0, 0);
            o->f204 = 3584.0f;
            o->w1F0 = 0;
            o->w1F8 = 0;
            func_08812F90(D_089CBBE4, 1, o);
        }
        break;
    case 3:
        if ((u8)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 8, 0, 0);
        }
        break;
    case 4:
        if ((u8)((o->hBC & 1) != 0) == 0) {
            o->state++;
            o->v88(3, 0x15, 4);
        }
        break;
    case 5:
        if (o->b6DB) {
            o->v88(3, 0x15, 4);
        }
        break;
    }
    if (o->f204 < o->f2CC) {
        o->f204 = o->f2CC;
    }
}
}
