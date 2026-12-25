/* unit_09D2D5C0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D5C0_em01.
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
extern f32 func_09AD84C0(UnkObj_A *self);
extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09D2D5C0_em01(Unk089BBE7C *p, s32 a1, u8 a2);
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

void func_09D2D5C0_em01(Unk089BBE7C *p, s32 a1, u8 a2) {
    f32 rate;

    p->unk280 = 0;
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0:
    case 2:
        rate = func_09AD84C0(p);
        if (p->unk2E4 < (s16)(p->unk41E * rate)) {
            a1 = 6;
            goto state6;
        }
        if ((u16)a1 == 2 && p->unk4B9 == 1) {
            a1 = 4;
            goto state4;
        }
        if ((u16)a1 == 2) {
            a1 = 0;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 1:
        p->unk4B5 = 1;
        return;
    case 3:
        if (p->unk4B9 == 1) {
            a1 = 5;
        }
        break;
    case 8:
        p->unk4B0 = 0.7f;
    case 4:
    state4:
        func_09AD9860(p, 1000.0f, 500.0f, 2);
        break;
    case 6:
    state6:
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
    default:
        return;
    case 5:
    case 7:
        break;
    }
    func_09AC8690(p, 1, a1, a2);
}
