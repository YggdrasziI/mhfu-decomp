/* func_09D1D600_em55: state machine on the byte at +0x1D5 (cases 0-5, jump table), then a func_09AD7EA8 check that resets the position and calls the virtual method at vtable +0x88. C++ for the virtual call. */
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

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x200 - 0x1D6];
    Vec pos; /* 0x200 */
    char pad210[0x5D0 - 0x210];
    Vec tgt; /* 0x5D0 */
};

#define F(o) (*(f32 *)((char *)p + (o)))
#define W(o) (*(s32 *)((char *)p + (o)))
#define B(o) (*(u8 *)((char *)p + (o)))
#define H(o) (*(u16 *)((char *)p + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09AC5228(Obj *, s32, s32, s32);
extern u16 func_09AC8AF0(Obj *, Vec *, Vec *);
extern void func_09ACD460(Obj *, void *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1B0F0_em55(Obj *);
extern void func_09AD9DD8(Obj *, char *);
extern u8 func_09AD9DE0(Obj *, char *); /* u8: the caller masks the result (s32 gives 99.51 %) */
extern void func_08865A9C(Obj *, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09B658B8(Unk09C18FD0 *, void *, s32, s32, s32, s32);
extern Unk09C18FD0 *D_09C18FD0;
extern char D_09D2A360_em55[];
extern u8 func_09AD7EA8(Obj *);
extern void func_09AC8EE0(Obj *, s32, s32, s32);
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

extern "C" void func_09D1D600_em55(Obj *p) {
    Vec v;
    u8 st;

    B(0x4B4) = 5;
    H(0x35E) = 5;
    st = p->state;
    switch (st) {
    case 0:
        p->state = st + 1;
        B(0x280) = 1;
        func_09AC5228(p, 3, 0, 0);
        W(0x414) = 0x96;
        F(0x200) = 5875.0f;
        F(0x204) = -266.0f;
        F(0x208) = 10253.0f;
        F(0x5D0) = 7127.0f;
        F(0x5D4) = -266.0f;
        F(0x5D8) = 10005.0f;
        W(0x1F4) = (u16)(func_09AC8AF0(p, &p->pos, &p->tgt) + 0x8000);
        F(0x76C) = dist_xz(&p->pos, &p->tgt);
        B(0x4B5) = 0;
        break;
    case 1:
        func_09ACD460(p, &v);
        F(0x76C) += v.z;
        if (F(0x76C) <= 0.0f) {
            p->state++;
            F(0x200) = 9907.0f;
            F(0x204) = -266.0f;
            F(0x208) = 9164.0f;
            F(0x5D0) = 12961.0f;
            F(0x5D4) = -266.0f;
            F(0x5D8) = 10152.0f;
            W(0x1F4) = (u16)(func_09AC8AF0(p, &p->pos, &p->tgt) + 0x8000);
            F(0x76C) = dist_xz(&p->pos, &p->tgt);
        }
        break;
    case 2:
        func_09ACD460(p, &v);
        F(0x76C) += v.z;
        if (F(0x76C) <= 0.0f) {
            p->state++;
            F(0x5D0) = 11711.0f;
            F(0x5D4) = -266.0f;
            F(0x5D8) = 12920.0f;
            func_09AD9DD8(p, D_09D2A360_em55);
        }
        break;
    case 3:
        if (func_09AD9DE0(p, D_09D2A360_em55) == 1) {
            p->state++;
            func_08865A9C(p, 0x20000);
            W(0x414) = 300;
            func_09AC5228(p, 0xD, 0, 0);
        }
        break;
    case 4:
        if (--W(0x414) < 0) {
            p->state++;
            func_09AC5228(p, 0xE, 0, 0);
        }
        break;
    case 5:
        if (func_08864348(4.0f, (char *)p + 0x80, 0)) {
            func_09B658B8(D_09C18FD0, p, 3, 0, 0xE800, 0x8000);
        }
        if (func_0884FB38(D_089CC438, 0x15A) == 1) {
            p->state++;
            func_09D1B0F0_em55(p);
            return;
        }
        break;
    }
    if (func_09AD7EA8(p) == 1) {
        F(0x200) = 12984.1f;
        F(0x204) = -266.8f;
        F(0x208) = 10159.3f;
        W(0x1F4) = 0x6E9F;
        B(0x280) = 0;
        func_09AC8EE0(p, 1, 0, 0);
        p->vfunc_88(6, 0x99, 4);
    }
}
