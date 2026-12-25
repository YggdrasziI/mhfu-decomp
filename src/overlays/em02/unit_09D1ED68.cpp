/* func_09D1ED68_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder class; field names are their offsets. */
extern "C" {

void func_09AD9860(Unk09AC46B0 *o, f32 a, f32 b, u16 flags);
void func_09AC8690(Unk09AC46B0 *o, s32 a1, s32 a2, u8 a3);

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

void func_09D1ED68_em02(Unk09AC46B0 *o, s32 id, u8 a2) {
    Unk089BE6B0_790 *sub;
    f32 d;

    sub = (Unk089BE6B0_790 *)o->unk790;
    o->unk4B0 = 1.0f;
    switch ((u16)id) {
    case 0: case 1: case 2: case 3: case 4: case 7: case 8:
    case 14: case 15: case 16: case 17: case 18: case 19:
    case 22: case 23: case 24: case 25: case 26: case 27:
        if (o->unk6DB != 0 && o->unk280 == 2) {
            o->vfunc_88(2, 1, 1);
            return;
        }
        break;
    case 6: case 12:
        if (o->unk6DB != 0 && o->unk280 == 2) {
            o->vfunc_88(2, 1, 1);
            return;
        }
        func_09AD9860(o, 1000.0f, 500.0f, 6);
        break;
    case 5: case 10: case 11:
        if (o->unk6DB != 0 && o->unk280 == 0) {
            o->vfunc_88(2, 0, 1);
            return;
        }
        sub->unk1A = 1;
        break;
    case 9:
        if (o->unk6DB != 0 && o->unk280 == 0) {
            o->vfunc_88(2, 0, 1);
            return;
        }
        sub->unk1A = 3;
        break;
    case 13: case 20:
        if (o->unk6DB != 0 && o->unk280 == 0) {
            o->vfunc_88(2, 0, 1);
            return;
        }
        if (o->unk50A == 0) {
            sub->unk17 = 0;
            sub->unk10 = 100.0f;
            o->unk414 = (o->unk322 % 120 + 180) / 2;
        } else {
            sub->unk17 = 1;
            d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
            sub->unk10 = d;
            o->unk414 = (s32)d / 7;
        }
        break;
    }
    func_09AC8690(o, 3, id, a2);
}

}
