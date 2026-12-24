/* unit_09B3F160: 0x09B3F160-0x09B3F578, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3F160_game_task.
 * Owns the jump table jtbl_09C0EED0_game_task (10 words, cases 0 to 9).
 */
#include "unk_camera.h"
#include "unk_game.h"

/* func_09B3F160_game_task: steps the byte state at +0x1D5 (states 0 to 9);
 * sets the byte at +0x4B4 and the halfword at +0x35E to 5 on entry.
 * C++ for the bool flag test. The Vec copy at +0x210 is an lv.q / sv.q
 * asm helper whose source parameter comes first (the other order swaps
 * the two base registers). */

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

/* Placeholder struct; field names are their offsets. */
struct Obj {
    char pad000[0x80];
    char k080[0xBC - 0x80];  /* 0x080 */
    u16 hBC;                 /* 0x0BC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state;                /* 0x1D5 */
    u8 b1D6;                 /* 0x1D6 */
    char pad1D7[0x1F0 - 0x1D7];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    s32 w1F8;                /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
    Vec v200;                /* 0x200 */
    Vec v210;                /* 0x210 */
    char pad220[0x244 - 0x220];
    f32 f244;                /* 0x244 */
    f32 f248;                /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254;                /* 0x254 */
    char pad258[0x276 - 0x258];
    u8 b276;                 /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280;                 /* 0x280 */
    char pad281[0x35E - 0x281];
    u16 h35E;                /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 timer;               /* 0x414 */
    char pad418[0x4B0 - 0x418];
    s32 w4B0;                /* 0x4B0 */
    u8 b4B4;                 /* 0x4B4 */
    char pad4B5[0x570 - 0x4B5];
    s16 h570;                /* 0x570 */
    char pad572[0x575 - 0x572];
    u8 b575;                 /* 0x575 */
    char pad576[0x5F7 - 0x576];
    u8 b5F7;                 /* 0x5F7 */
    char pad5F8[0x638 - 0x5F8];
    u32 w638;                /* 0x638 */
    char pad63C[0x790 - 0x63C];
    Sub sub;                 /* 0x790 */
};

static inline void copy_vec(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;

void func_09AD8638_game_task(Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
void func_09AC8DE0_game_task(Obj *o, s32 *q);
void func_09AD37F8_game_task(Obj *o, s16 n);
void func_09AD23D0_game_task(Obj *o);
u8 func_08864348(f32, char *, s32);
u8 func_0884FB38(Unk089CC438 *, s32);
void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);

void func_09B3F160_game_task(Obj *o) {
    Sub *s;

    o->b4B4 = 5;
    o->h35E = 5;
    s = &o->sub;
    switch (o->state) {
    case 0:
        o->w638 &= ~0x8000;
        func_09AD8638_game_task(o);
        o->state++;
        o->b5F7 = 0;
        o->b280 = 0;
        *(s32 *)&o->v200.x = 0x45F0A000;
        *(s32 *)&o->v200.y = 0x42700000;
        *(s32 *)&o->v200.z = 0x45F3C000;
        copy_vec(&o->v200, &o->v210);
        o->w1F0 = 0;
        o->w1F4 = 0x2AAB;
        o->w1F8 = 0;
        func_09AC5228_game_task(o, 1, 0, 0);
        o->timer = 300;
        func_08865E40(o);
        break;
    case 1:
        o->b575 = 2;
        o->b276 = 2;
        if (--o->timer > 0) {
            break;
        }
        o->w638 |= 0x8000;
        func_08812F90(D_089CBBE4, 5, o);
        o->state++;
        o->b280 = 2;
        func_09AC5228_game_task(o, 0x11, 0, 0x30);
        *(s32 *)&o->f244 = 0x42D20000;
        *(s32 *)&o->f248 = 0x41F00000;
        *(s32 *)&o->f254 = 0xC0CCCCCD;
        s->w10 = o->w1F0;
        s->w14 = o->w1F4;
        s->w18 = 0;
        o->timer = 0x2C;
        o->b1D6 = 0;
        break;
    case 2:
        o->b575 = 2;
        o->b276 = 2;
        func_09AC8DE0_game_task(o, &s->w10);
        if (o->b1D6 == 0 && o->f244 <= 0.0f) {
            func_09AC5228_game_task(o, 0x12, 0, 0);
            o->b1D6++;
        }
        if (--o->timer >= 0) {
            break;
        }
        o->state++;
        o->b280 = 0;
        *(s32 *)&o->v200.x = 0x46160000;
        *(s32 *)&o->v200.y = 0;
        *(s32 *)&o->v200.z = 0x4604D000;
        o->w1F0 = 0;
        o->w1F4 = 0x4000;
        o->w1F8 = 0;
        func_09AC5228_game_task(o, 0x14, 0, 0);
        func_08812F90(D_089CBBE4, 5, o);
        break;
    case 3:
        if ((bool)(o->hBC & 1) != 0) {
            break;
        }
        o->state++;
        func_09AC5228_game_task(o, 0x33, 0, 0);
        break;
    case 4:
        if ((bool)(o->hBC & 1) != 0) {
            break;
        }
        o->state++;
        func_09AC5228_game_task(o, 0x34, 0, 0);
        func_09AD37F8_game_task(o, o->h570);
        func_09AD23D0_game_task(o);
        break;
    case 5:
        if (func_08864348(92.0f, o->k080, 0)) {
            o->state++;
            func_09AC5228_game_task(o, 0x58, 0x10, 0);
        }
        break;
    case 6:
        if (func_08864348(177.0f, o->k080, 0)) {
            o->state++;
            func_09AC5228_game_task(o, 0x3B, 0, 0);
            func_08812F90(D_089CBBE4, 5, o);
        }
        break;
    case 7:
        if (func_08864348(130.0f, o->k080, 0)) {
            o->w4B0 = 0;
            o->timer = 0x2E;
            o->state++;
        }
        break;
    case 8:
        o->w4B0 = 0;
        if (--o->timer < 0) {
            o->state++;
        }
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x156) == 1) {
            o->state++;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}

}
