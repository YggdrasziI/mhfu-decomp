/* unit_09CA53C0: 0x09CA53C0-0x09CA5608, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA53C0_game_sub.
 */
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09CA53C0_game_sub: sets up an effect entry by kind (byte at +0x00).
 * Structure and member names are hypotheses. */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x10];
    Vec v10;            /* 0x10 */
    char pad20[0x3C - 0x20];
    f32 f3C;            /* 0x3C */
    char pad40[0x464 - 0x40];
    u16 h464;           /* 0x464 */
} Obj;

typedef struct Ent {
    u8 b0;              /* 0x00 */
    u8 b1;              /* 0x01 */
    s16 h2;             /* 0x02 */
    u16 h4;             /* 0x04 */
    u16 h6;             /* 0x06 */
    s16 h8;             /* 0x08 */
    s16 hA;             /* 0x0A */
    s16 hC;             /* 0x0C */
    s16 hE;             /* 0x0E */
    u8 b10;             /* 0x10 */
    u8 b11;             /* 0x11 */
    char pad12[2];
    f32 f14;            /* 0x14 */
    f32 f18;            /* 0x18 */
    char pad1C[0x30 - 0x1C];
    Vec v30;            /* 0x30 */
} Ent;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CF4140_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CA53C0_game_sub(Obj *o, Ent *e) {
    f32 k;

    switch (e->b0) {
    case 0:
        e->f14 = o->f3C;
        e->b11 = 0;
        e->h4 = (u16)(u32)(9102.0f * func_088526B4(D_089CC438)) + 0x31C7;
        k = 60.0f;
        break;
    case 1:
        e->f14 = o->f3C;
        e->b11 = 0;
        e->h4 = (u16)(u32)(5461.0f * func_088526B4(D_089CC438)) + 0x38E4;
        k = 600.0f;
        vec_copy(&o->v10, &e->v30);
        e->h6 = o->h464;
        break;
    case 2:
    default:
        e->f14 = 0.75f * o->f3C;
        e->b11 = 1;
        e->h4 = 0;
        k = 30.0f;
        vec_copy(&o->v10, &e->v30);
        e->h6 = o->h464 + (e->b1 << 14);
        e->f18 = 120.0f * e->f14;
        break;
    }
    e->h8 = func_088900C4(D_08A631A0, 1);
    e->hE = (s32)(0.5f + 65536.0f * (k / (f32)D_09CF4140_game_sub[e->b0]) / 360.0f);
    if (func_088900C4(D_08A631A0, 1) & 1) {
        e->hE = -e->hE;
    }
}
