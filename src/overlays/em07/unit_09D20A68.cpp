/* func_09D20A68_em07: state machine on the byte at +0x1D5 (cases 0-6, jump table), then a func_09AD7EA8 check that resets the position and calls the virtual method at vtable +0x88. C++ for the virtual call. */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;


extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern void func_09ACD460(Unk09AC46B0 *, void *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1EC00_em07(Unk09AC46B0 *);
extern u8 func_09AD7EA8(Unk09AC46B0 *);
extern void func_09AC8EE0(Unk09AC46B0 *, s32, s32, s32);
}

static inline void vec_copy(Vec *dst, Vec *src) {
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

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

extern "C" void func_09D20A68_em07(Unk09AC46B0 *p) {
    Unk089BE7F0_790 *s = (Unk089BE7F0_790 *)p->unk790;
    Vec v;
    u8 st;

    p->unk4B4 = 5;
    p->unk35E = 5;
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 1;
        func_09AC5228(p, 1, 0, 0);
        p->unk414 = 0xF0;
        p->unk200 = 8150.0f;
        p->unk204 = 0.0f;
        p->unk208 = 9310.0f;
        p->unk5D0 = 10660.0f;
        p->unk5D4 = 0.0f;
        p->unk5D8 = 9250.0f;
        p->unk1F4 = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76C = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        s->unk0 = 1;
        p->unk4B5 = 0;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228(p, 3, 0, 0);
        }
        break;
    case 2:
        func_09ACD460(p, &v);
        p->unk76C -= v.z;
        if (p->unk76C <= 0.0f) {
            p->unk1D5++;
            p->unk200 = 13600.0f;
            p->unk204 = 0.0f;
            p->unk208 = 10750.0f;
            p->unk1F4 = 0x25E0;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0xC, 0, 0);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0xD, 0, 0);
        }
        break;
    case 5:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0xF, 0, 0);
        }
        break;
    case 6:
        if (p->unk1E8 == 7) {
            if (func_0884FB38(D_089CC438, 0x158) == 1) {
                p->unk1D5++;
                p->unk200 = 12489.7f;
                p->unk204 = -266.8f;
                p->unk208 = 9921.2f;
                p->unk1F4 = 0x25E0;
                func_09D1EC00_em07(p);
                return;
            }
        } else {
            if (func_0884FB38(D_089CC438, 0x159) == 1) {
                p->unk1D5++;
                p->unk200 = 12489.7f;
                p->unk204 = -266.8f;
                p->unk208 = 9921.2f;
                p->unk1F4 = 0x25E0;
                func_09D1EC00_em07(p);
                return;
            }
        }
        break;
    }
    if (func_09AD7EA8(p) == 1) {
        p->unk200 = 12489.7f;
        p->unk204 = -266.8f;
        p->unk208 = 9921.2f;
        p->unk1F4 = 0x25E0;
        func_09AC8EE0(p, 1, 0, 0);
        p->vfunc_88(6, 0x99, 4);
    }
}
