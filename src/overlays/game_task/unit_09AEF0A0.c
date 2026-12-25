/* unit_09AEF0A0: 0x09AEF0A0-0x09AEF8C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEF0A0_game_task.
 */
#include "unk_objects.h"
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

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865E40(Unk09AC46B0 *o);
extern void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern u16 func_09AC8AF0_game_task(Unk09AC46B0 *o, Vec *a, Vec *b);
extern void func_09AC8CF8_game_task(Unk09AC46B0 *o, s32 *q);
extern void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
extern void func_09AD9B50_game_task(Unk09AC46B0 *o, u16 a1, u8 a2);
extern void func_09AE93A8_game_task(Unk09AC46B0 *o);
extern void func_09AF1808_game_task(Unk09AC46B0 *o, f32 f);
extern void func_09AF18D8_game_task(Unk09AC46B0 *o, f32 f);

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

void func_09AEF0A0_game_task(Unk09AC46B0 *o)
{
    Sub *s;
    u32 step;
    u32 d;
    u16 a;

    s = (Sub *)o->unk790;
    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = 3;
        o->unk280 = 4;
        *(s32 *)&o->unk200 = 0x4608B800;
        o->unk204 = -o->unk2A8;
        *(s32 *)&o->unk208 = 0x4632AC00;
        *(s32 *)&o->unk5D0 = 0x4627F400;
        o->unk5D4 = -o->unk2A8;
        *(s32 *)&o->unk5D8 = 0x45BBA800;
        o->unk1F0 = 0;
        o->unk1F4 = func_09AC8AF0_game_task(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk1F8 = 0;
        s->f40 = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        func_08865E40(o);
        o->unk248 = 50.0f;
        func_09AC5228_game_task(o, 0x66, 0, 0);
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        func_09AD9B50_game_task(o, 0x40, 0);
        s->w24 = o->unk1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        s->f40 -= o->unk248;
        if (s->f40 <= 0.0f) {
            o->unk1D5++;
            *(s32 *)&o->unk5D0 = 0x4627F400;
            o->unk5D4 = -o->unk2A8;
            *(s32 *)&o->unk5D8 = 0x45BBA800;
            s->h0A = func_09AC8AF0_game_task(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
            s->f40 = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
            func_09AC5228_game_task(o, 0x6B, 0, 0);
        }
        break;
    case 2:
        step = (u32)(o->unk4B0 * (32768.0f / (o->unk80.unk10[0].unkC / 2.0f)));
        d = (u16)(s->h0A - (u16)o->unk1F4);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x66, 0, 0);
        } else if ((u16)(d + step) < step * 2) {
            o->unk1F4 = s->h0A;
        } else if (d < 0x8000) {
            o->unk1F4 = (u16)(o->unk1F4 + step);
        } else {
            o->unk1F4 = (u16)(o->unk1F4 - step);
        }
        break;
    case 3:
        func_09AD9B50_game_task(o, 0x40, 0);
        s->w24 = o->unk1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        s->f40 -= o->unk248;
        if (s->f40 <= 0.0f) {
            o->unk1D5++;
            *(s32 *)&o->unk5D0 = 0x467E2C00;
            o->unk5D4 = -o->unk2A8;
            *(s32 *)&o->unk5D8 = 0x4608A800;
            s->h0A = func_09AC8AF0_game_task(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
            s->f40 = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
            func_09AC5228_game_task(o, 0x6A, 0, 0);
        }
        func_09AF1808_game_task(o, 8.0f);
        break;
    case 4:
        step = (u32)(o->unk4B0 * (32768.0f / (o->unk80.unk10[0].unkC / 2.0f)));
        d = (u16)(s->h0A - (u16)o->unk1F4);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x66, 0, 0);
        } else if ((u16)(d + step) < step * 2) {
            o->unk1F4 = s->h0A;
        } else if (d < 0x8000) {
            o->unk1F4 = (u16)(o->unk1F4 + step);
        } else {
            o->unk1F4 = (u16)(o->unk1F4 - step);
        }
        break;
    case 5:
        func_09AD9B50_game_task(o, 0x40, 0);
        s->w24 = o->unk1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        s->f40 -= o->unk248;
        if (s->f40 <= 0.0f) {
            o->unk1D5++;
            *(s32 *)&o->unk5D0 = 0x46897400;
            o->unk5D4 = 0.0f;
            *(s32 *)&o->unk5D8 = 0x45D20800;
            o->unk1F4 = func_09AC8AF0_game_task(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
            func_09AC5228_game_task(o, 0x77, 0, 0);
            o->unk244 = 132.0f;
            o->unk248 = 60.0f;
        }
        func_09AF1808_game_task(o, 8.0f);
        break;
    case 6:
        s->w24 = o->unk1F4;
        func_09AC8CF8_game_task(o, &s->w20);
        if (o->unk204 >= o->unk2A0 - o->unk2A8) {
            o->unk1D5++;
            o->unk280 = 2;
            o->unk244 = 50.0f;
            o->unk254 = -5.0f;
            func_09AF18D8_game_task(o, 8.0f);
        }
        break;
    case 7:
        s->w24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->unk244 < 0.0f && o->unk204 < o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            func_09AF18D8_game_task(o, 8.0f);
            o->unk280 = 0;
            func_09AC5228_game_task(o, 0x79, 0, 0);
        }
        break;
    case 8:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk280 = 1;
            func_09AC5228_game_task(o, 0x7A, 0, 0);
        }
        break;
    case 9:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk280 = 0;
            func_09AC5228_game_task(o, 0x7C, 0, 0);
        }
        break;
    case 10:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x19, 0, 0);
        }
        break;
    case 11:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 12:
        if (func_0884FB38(D_089CC438, 0x144) == 1) {
            *(s32 *)&o->unk200 = 0x4674A000;
            o->unk204 = -o->unk2A8;
            *(s32 *)&o->unk208 = 0x45E4C000;
            *(s32 *)&o->unk5D0 = 0x4674A000;
            o->unk5D4 = -o->unk2A8;
            *(s32 *)&o->unk5D8 = 0x45E4C000;
            o->unk1F0 = 0;
            o->unk1F4 = 0x158F;
            o->unk1F8 = 0;
            o->unk1D5++;
            func_09AE93A8_game_task((Unk09AC46B0 *)o);
        }
        break;
    }
}
