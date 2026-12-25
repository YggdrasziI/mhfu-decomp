/* unit_09AEC930: 0x09AEC930-0x09AECB18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEC930_game_task.
 */

/* func_09AEC930_game_task (game_task.ovl, ULES01213)
 *
 * Steps the byte state at +0x1D5 (states 0 to 2). State 0 starts
 * animation 0x77, sets the target at +0x5D0, aims at it and computes the
 * vertical speed at +0x244 and the flat speed at +0x248 for a jump lasting
 * the timer at +0x414; state 1 moves until the timer runs out; state 2 waits
 * for the byte at +0x6DB. Both then call the virtual slot 0x88 with (2, 0, 4).
 * VObj is a placeholder class; field names are their offsets. C++ for the
 * virtual call.
 */

#include "unk_objects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
};

extern "C" {
void func_08865E40(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u16 func_09AC8AF0_game_task(Unk09AC46B0 *o, Vec *a, Vec *b);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_09AEC930_game_task(Unk09AC46B0 *o);
}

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

void func_09AEC930_game_task(Unk09AC46B0 *o)
{
    Sub *s;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_08865E40(o);
        func_09AC5228_game_task(o, 0x77, 0, 0);
        o->unk414 = 150;
        *(s32 *)&o->unk5D0 = 0x45BB8000; /* 6000.0f */
        o->unk5D4 = -1000.0f;
        *(s32 *)&o->unk5D8 = 0x461C4000; /* 10000.0f */
        o->unk1F4 = func_09AC8AF0_game_task(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk254 = -2.0f;
        o->unk244 = (o->unk5D4 - o->unk204) / (f32)o->unk414 - o->unk254 * (f32)o->unk414 / 2.0f;
        o->unk248 = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) / (f32)o->unk414;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk204 = -1000.0f;
            o->vfunc_88(2, 0, 4);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->unk204 = -1000.0f;
            o->vfunc_88(2, 0, 4);
        }
        break;
    }
}
