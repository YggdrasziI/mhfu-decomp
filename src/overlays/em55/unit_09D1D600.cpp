/* func_09D1D600_em55: state machine on the byte at +0x1D5 (cases 0-5, jump table), then a func_09AD7EA8 check that resets the position and calls the virtual method at vtable +0x88. C++ for the virtual call. */
#include "unk_objects.h"
#include "unk_nodes.h"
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
extern void func_09D1B0F0_em55(Unk09AC46B0 *);
extern void func_09AD9DD8(Unk09AC46B0 *, char *);
extern u8 func_09AD9DE0(Unk09AC46B0 *, char *); /* u8: the caller masks the result (s32 gives 99.51 %) */
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B658B8(Unk09C18FD0 *, void *, s32, s32, s32, s32);
extern Unk09C18FD0 *D_09C18FD0;
extern char D_09D2A360_em55[];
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

extern "C" void func_09D1D600_em55(Unk09AC46B0 *p) {
    Vec v;
    u8 st;

    p->unk4B4 = 5;
    p->unk35E = 5;
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 1;
        func_09AC5228(p, 3, 0, 0);
        p->unk414 = 0x96;
        p->unk200 = 5875.0f;
        p->unk204 = -266.0f;
        p->unk208 = 10253.0f;
        p->unk5D0 = 7127.0f;
        p->unk5D4 = -266.0f;
        p->unk5D8 = 10005.0f;
        p->unk1F4 = (u16)(func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) + 0x8000);
        p->unk76C = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk4B5 = 0;
        break;
    case 1:
        func_09ACD460(p, &v);
        p->unk76C += v.z;
        if (p->unk76C <= 0.0f) {
            p->unk1D5++;
            p->unk200 = 9907.0f;
            p->unk204 = -266.0f;
            p->unk208 = 9164.0f;
            p->unk5D0 = 12961.0f;
            p->unk5D4 = -266.0f;
            p->unk5D8 = 10152.0f;
            p->unk1F4 = (u16)(func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) + 0x8000);
            p->unk76C = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        }
        break;
    case 2:
        func_09ACD460(p, &v);
        p->unk76C += v.z;
        if (p->unk76C <= 0.0f) {
            p->unk1D5++;
            p->unk5D0 = 11711.0f;
            p->unk5D4 = -266.0f;
            p->unk5D8 = 12920.0f;
            func_09AD9DD8(p, D_09D2A360_em55);
        }
        break;
    case 3:
        if (func_09AD9DE0(p, D_09D2A360_em55) == 1) {
            p->unk1D5++;
            func_08865A9C(p, 0x20000);
            p->unk414 = 300;
            func_09AC5228(p, 0xD, 0, 0);
        }
        break;
    case 4:
        if (--p->unk414 < 0) {
            p->unk1D5++;
            func_09AC5228(p, 0xE, 0, 0);
        }
        break;
    case 5:
        if (func_08864348(4.0f, &p->unk80, 0)) {
            func_09B658B8(D_09C18FD0, p, 3, 0, 0xE800, 0x8000);
        }
        if (func_0884FB38(D_089CC438, 0x15A) == 1) {
            p->unk1D5++;
            func_09D1B0F0_em55(p);
            return;
        }
        break;
    }
    if (func_09AD7EA8(p) == 1) {
        p->unk200 = 12984.1f;
        p->unk204 = -266.8f;
        p->unk208 = 10159.3f;
        p->unk1F4 = 0x6E9F;
        p->unk280 = 0;
        func_09AC8EE0(p, 1, 0, 0);
        p->vfunc_88(6, 0x99, 4);
    }
}
