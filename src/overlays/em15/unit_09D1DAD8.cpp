/* unit_09D1DAD8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DAD8_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_08865A9C(UnkObj_A *, s32);
extern f32 func_09AD84C0(UnkObj_A *self);
extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, u16 arg2, u8 arg3);
void func_09D1DAD8_em15(Unk089BBC84 *p, u16 a1, u8 a2);
}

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

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D1DAD8_em15(Unk089BBC84 *p, u16 a1, u8 a2) {
    s16 cur;

    p->unk280 = 0;
    p->unk4B0 = 1.0f;
    switch (a1) {
    case 0:
        func_08865A9C(p, 0x20000);
        cur = p->unk2E4;
        if (cur < (s16)(p->unk41E * func_09AD84C0(p))) {
            a1 = 6;
            goto state6;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        if (p->unk50A == 0) {
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        } else {
            p->unk637 = 1;
            p->unk414 = (s32)p->unk76C / 7;
        }
        break;
    case 3:
        if (p->unk4B9 == 1) {
            a1 = 5;
        }
        break;
    case 5:
        break;
    case 7:
        break;
    case 6:
    state6:
        func_08865A9C(p, 0x20000);
        if (p->unk50A == 0) {
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        } else {
            p->unk637 = 1;
            p->unk76C = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
            p->unk414 = (s32)p->unk76C / 7;
        }
        if (p->unk414 > 300) {
            p->unk414 = 300;
        }
        break;
    }
    func_09AC8690(p, 1, a1, a2);
}
