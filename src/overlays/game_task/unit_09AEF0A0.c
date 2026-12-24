/* unit_09AEF0A0: 0x09AEF0A0-0x09AEF8C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEF0A0_game_task.
 */
#include "unk_game.h"

/* func_09AEF0A0_game_task (game_task.ovl, ULES01213)
 *
 * Thirteen-step state on the byte at +0x1D5 (jump table
 * jtbl_09C0D580_game_task). Steps place the object and its target at fixed
 * points, turn towards the target and move on until the flat distance at
 * +0x790+0x40 runs out, then fall and land. Obj is a placeholder structure;
 * field names are their offsets.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0xA];
    u16 h0A; /* 0x0A */
    char pad0C[0x20 - 0xC];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
    char pad2C[0x40 - 0x2C];
    f32 f40; /* 0x40 */
} Sub;

typedef struct Obj {
    char pad000[0x9C];
    f32 f9C; /* 0x9C */
    char padA0[0xBC - 0xA0];
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0; /* 0x1F0 */
    s32 w1F4; /* 0x1F4 */
    s32 w1F8; /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
    Vec pos; /* 0x200 */
    char pad210[0x244 - 0x210];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254; /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280; /* 0x280 */
    char pad281[0x2A0 - 0x281];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8; /* 0x2A8 */
    char pad2AC[0x2CC - 0x2AC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E; /* 0x35E */
    char pad360[0x4B0 - 0x360];
    f32 f4B0; /* 0x4B0 */
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x5D0 - 0x4B5];
    Vec tgt; /* 0x5D0 */
    char pad5E0[0x790 - 0x5E0];
    Sub sub; /* 0x790 */
} Obj;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865E40(Obj *o);
extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern u16 func_09AC8AF0_game_task(Obj *o, Vec *a, Vec *b);
extern void func_09AC8CF8_game_task(Obj *o, s32 *q);
extern void func_09AC8DE0_game_task(Obj *o, s32 *q);
extern void func_09AD9B50_game_task(Obj *o, u16 a1, u8 a2);
extern void func_09AE93A8_game_task(Obj *o);
extern void func_09AF1808_game_task(Obj *o, f32 f);
extern void func_09AF18D8_game_task(Obj *o, f32 f);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;
    f32 r;
    f32 *pr;
    Vec *pa;
    Vec *pb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    pa = &ta;
    pb = &tb;
    pr = &r;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09AEF0A0_game_task(Obj *o)
{
    Sub *s;
    u32 step;
    u32 d;
    u16 a;

    s = &o->sub;
    o->b4B4 = 5;
    o->h35E = 5;
    switch (o->state) {
    case 0:
        o->state = 3;
        o->b280 = 4;
        *(s32 *)&o->pos.x = 0x4608B800;
        o->pos.y = -o->f2A8;
        *(s32 *)&o->pos.z = 0x4632AC00;
        *(s32 *)&o->tgt.x = 0x4627F400;
        o->tgt.y = -o->f2A8;
        *(s32 *)&o->tgt.z = 0x45BBA800;
        o->w1F0 = 0;
        o->w1F4 = func_09AC8AF0_game_task(o, &o->pos, &o->tgt);
        o->w1F8 = 0;
        s->f40 = dist_xz(&o->pos, &o->tgt);
        func_08865E40(o);
        o->f248 = 50.0f;
        func_09AC5228_game_task(o, 0x66, 0, 0);
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        func_09AD9B50_game_task(o, 0x40, 0);
        s->w24 = o->w1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        s->f40 -= o->f248;
        if (s->f40 <= 0.0f) {
            o->state++;
            *(s32 *)&o->tgt.x = 0x4627F400;
            o->tgt.y = -o->f2A8;
            *(s32 *)&o->tgt.z = 0x45BBA800;
            s->h0A = func_09AC8AF0_game_task(o, &o->pos, &o->tgt);
            s->f40 = dist_xz(&o->pos, &o->tgt);
            func_09AC5228_game_task(o, 0x6B, 0, 0);
        }
        break;
    case 2:
        step = (u32)(o->f4B0 * (32768.0f / (o->f9C / 2.0f)));
        d = (u16)(s->h0A - (u16)o->w1F4);
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x66, 0, 0);
        } else if ((u16)(d + step) < step * 2) {
            o->w1F4 = s->h0A;
        } else if (d < 0x8000) {
            o->w1F4 = (u16)(o->w1F4 + step);
        } else {
            o->w1F4 = (u16)(o->w1F4 - step);
        }
        break;
    case 3:
        func_09AD9B50_game_task(o, 0x40, 0);
        s->w24 = o->w1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        s->f40 -= o->f248;
        if (s->f40 <= 0.0f) {
            o->state++;
            *(s32 *)&o->tgt.x = 0x467E2C00;
            o->tgt.y = -o->f2A8;
            *(s32 *)&o->tgt.z = 0x4608A800;
            s->h0A = func_09AC8AF0_game_task(o, &o->pos, &o->tgt);
            s->f40 = dist_xz(&o->pos, &o->tgt);
            func_09AC5228_game_task(o, 0x6A, 0, 0);
        }
        func_09AF1808_game_task(o, 8.0f);
        break;
    case 4:
        step = (u32)(o->f4B0 * (32768.0f / (o->f9C / 2.0f)));
        d = (u16)(s->h0A - (u16)o->w1F4);
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x66, 0, 0);
        } else if ((u16)(d + step) < step * 2) {
            o->w1F4 = s->h0A;
        } else if (d < 0x8000) {
            o->w1F4 = (u16)(o->w1F4 + step);
        } else {
            o->w1F4 = (u16)(o->w1F4 - step);
        }
        break;
    case 5:
        func_09AD9B50_game_task(o, 0x40, 0);
        s->w24 = o->w1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        s->f40 -= o->f248;
        if (s->f40 <= 0.0f) {
            o->state++;
            *(s32 *)&o->tgt.x = 0x46897400;
            o->tgt.y = 0.0f;
            *(s32 *)&o->tgt.z = 0x45D20800;
            o->w1F4 = func_09AC8AF0_game_task(o, &o->pos, &o->tgt);
            func_09AC5228_game_task(o, 0x77, 0, 0);
            o->f244 = 132.0f;
            o->f248 = 60.0f;
        }
        func_09AF1808_game_task(o, 8.0f);
        break;
    case 6:
        s->w24 = o->w1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (o->pos.y >= o->f2A0 - o->f2A8) {
            o->state++;
            o->b280 = 2;
            o->f244 = 50.0f;
            o->f254 = -5.0f;
            func_09AF18D8_game_task(o, 8.0f);
        }
        break;
    case 7:
        s->w24 = o->w1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->f244 < 0.0f && o->pos.y < o->f2CC) {
            o->state++;
            o->pos.y = o->f2CC;
            func_09AF18D8_game_task(o, 8.0f);
            o->b280 = 0;
            func_09AC5228_game_task(o, 0x79, 0, 0);
        }
        break;
    case 8:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            o->b280 = 1;
            func_09AC5228_game_task(o, 0x7A, 0, 0);
        }
        break;
    case 9:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            o->b280 = 0;
            func_09AC5228_game_task(o, 0x7C, 0, 0);
        }
        break;
    case 10:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x19, 0, 0);
        }
        break;
    case 11:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 12:
        if (func_0884FB38(D_089CC438, 0x144) == 1) {
            *(s32 *)&o->pos.x = 0x4674A000;
            o->pos.y = -o->f2A8;
            *(s32 *)&o->pos.z = 0x45E4C000;
            *(s32 *)&o->tgt.x = 0x4674A000;
            o->tgt.y = -o->f2A8;
            *(s32 *)&o->tgt.z = 0x45E4C000;
            o->w1F0 = 0;
            o->w1F4 = 0x158F;
            o->w1F8 = 0;
            o->state++;
            func_09AE93A8_game_task(o);
        }
        break;
    }
}
