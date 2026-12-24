/* unit_09B3FD20: 0x09B3FD20-0x09B3FF60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3FD20_game_task.
 */
#include "unk_camera.h"

/* func_09B3FD20_game_task: steps the byte state at +0x1D5 (states 0 to 2);
 * the byte at +0x1E8 selects extra calls. Sets the byte at +0x4C0 to 2 on
 * every path. The four-value test in state 0 is an || chain (a switch
 * gives beq + b for the last value instead of bne).
 * C++ for the bool flag test; same body as func_09B37478_game_task. */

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
    char pad004[0x80 - 0x4];
    char k080[0xBC - 0x80];  /* 0x080 */
    u16 hBC;                 /* 0x0BC */
    char pad0BE[0x1D5 - 0xBE];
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
    char pad24C[0x254 - 0x24C];
    f32 f254;                /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280;                 /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A;                /* 0x29A */
    char pad29C[0x2BA - 0x29C];
    u16 h2BA;                /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x2E0 - 0x2D0];
    u16 h2E0;                /* 0x2E0 */
    char pad2E2[0x35E - 0x2E2];
    u16 h35E;                /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 timer;               /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4;                 /* 0x4B4 */
    char pad4B5[0x4C0 - 0x4B5];
    u8 b4C0;                 /* 0x4C0 */
    char pad4C1[0x504 - 0x4C1];
    u16 h504;                /* 0x504 */
    u16 h506;                /* 0x506 */
    u16 h508;                /* 0x508 */
    char pad50A[0x523 - 0x50A];
    u8 b523;                 /* 0x523 */
    char pad524[0x53E - 0x524];
    u16 h53E;                /* 0x53E */
    u16 h540;                /* 0x540 */
    char pad542[0x5D0 - 0x542];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x5F7 - 0x5E0];
    u8 b5F7;                 /* 0x5F7 */
    char pad5F8[0x6DB - 0x5F8];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A;                /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub;                 /* 0x790 */
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;

void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8EE0_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09ABAEF0_game_task(Obj *o);
void func_09AC8DE0_game_task(Obj *o, s32 *q);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);

void func_09B3FD20_game_task(Obj *o) {
    Sub *s;
    u16 t;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->b5F7 = 0;
        o->b523 = 1;
        func_09AC8EE0_game_task(o, 0x12, 0, 0);
        func_08865E40(o);
        o->f244 = -30.0f;
        o->f248 = 0.0f;
        *(s32 *)&o->f254 = 0xC0966666;
        s->w10 = o->w1F0;
        s->w14 = o->w1F4;
        s->w18 = 0;
        if (o->b1E8 == 0x33 || o->b1E8 == 0x54 || o->b1E8 == 0x35 || o->b1E8 == 0x59) {
            t = o->h53E;
            func_09ABAEF0_game_task(o);
            o->h53E = t;
        }
        break;
    case 1:
        func_09AC8DE0_game_task(o, &s->w10);
        if (o->v200.y <= o->f2CC) {
            o->v200.y = o->f2CC;
            o->state++;
            o->b280 = 0;
            func_08812F90(D_089CBBE4, 5, o);
            switch (o->b1E8) {
            case 0x33:
            case 0x54:
            case 0x3D:
            case 0x35:
            case 0x59:
            default:
                func_09AC5228_game_task(o, 0x14, 0, 0);
                break;
            case 0x34:
            case 0x55:
            case 0x3E:
                func_09AC5228_game_task(o, 0x14, 8, 0);
                break;
            }
        }
        break;
    case 2:
        if ((bool)(o->hBC & 1) != 0) {
            break;
        }
        o->state++;
        o->b523 = 0;
        if (o->b1E8 == 0x34 || o->b1E8 == 0x55) {
            if (o->b6DB != 0) {
                o->h506 = 2;
                o->h508 = 0;
                o->h504 = 0;
            }
        }
        func_09B31A10_game_task(o, 0, 0);
        break;
    }
    o->b4C0 = 2;
}

}
