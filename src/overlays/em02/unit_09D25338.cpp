/* func_09D25338_em02: state machine on the byte at +0x1D5 (cases 0-13, jump table), then a func_09AD7EA8 check that resets the position and calls the virtual method at vtable +0x88. C++ for the virtual call. */
#include "unk_objects.h"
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

#define F(o) (*(f32 *)((char *)p + (o)))
#define W(o) (*(s32 *)((char *)p + (o)))
#define B(o) (*(u8 *)((char *)p + (o)))
#define H(o) (*(u16 *)((char *)p + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern s32 func_09D1F3D0_em02(Unk09AC46B0 *);
extern void func_09D1F108_em02(Unk09AC46B0 *, s32);
extern void func_09D1FA78_em02(Unk09AC46B0 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);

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

extern "C" void func_09D25338_em02(Unk09AC46B0 *p) {
    u8 st;

    B(0x4B4) = 5;
    H(0x35E) = 5;
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        B(0x280) = 0;
        F(0x200) = 15779.0f;
        F(0x204) = 571.0f;
        F(0x208) = 3495.0f;
        F(0x5D0) = 9896.0f;
        F(0x5D4) = 46.0f;
        F(0x5D8) = 15107.0f;
        W(0x1F0) = 0;
        W(0x1F4) = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        W(0x1F8) = 0;
        func_09AC5228(p, 0x1D, 0, 0x27E);
        W(0x414) = 0x5A;
        break;
    case 1:
        if (--W(0x414) <= 0) {
            p->unk1D5++;
            func_09AC5228(p, 0x1C, 0, 0);
        }
        break;
    case 2:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 3:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 1, 0x12, 0);
            W(0x414) = 0x1E;
        }
        break;
    case 4:
        if (--W(0x414) <= 0) {
            p->unk1D5++;
            func_09AC5228(p, 0x1E, 0, 0);
        }
        break;
    case 5:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 1, 0, 0);
            W(0x414) = 0xB4;
        }
        break;
    case 6:
        if (--W(0x414) <= 0) {
            p->unk1D5++;
            func_09AC5228(p, 0x20, 0, 0);
            W(0x638) |= 0x20;
            H(0x56C) = 0x708;
        }
        break;
    case 7:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x23, 0, 0);
        }
        break;
    case 8:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            B(0x280) = 2;
            func_09AC5228(p, 0x28, 0, 0);
            func_09D1F108_em02(p, 4);
            W(0x638) &= ~0x20;
            H(0x56C) = 0;
        }
        break;
    case 9:
        func_09D1F3D0_em02(p);
        if (dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0) <= 1000.0f) {
            p->unk1D5++;
            F(0x200) = 12021.0f;
            F(0x204) = 100.0f;
            F(0x208) = 7469.0f;
            W(0x1F0) = 0;
            W(0x1F4) = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
            W(0x1F8) = 0;
        }
        break;
    case 10:
        func_09D1F3D0_em02(p);
        if (dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0) <= 1000.0f) {
            p->unk1D5++;
            B(0x280) = 0;
            F(0x204) = F(0x2CC);
            func_09AC5228(p, 0x24, 0, 0);
        }
        break;
    case 11:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 1, 0, 0);
        }
    case 12:
        if (func_0884FB38(D_089CC438, 0x15E) == 1) {
            p->unk1D5++;
        }
        break;
    case 13:
        p->unk1D5 = st + 1;
        F(0x200) = 10262.0f;
        F(0x204) = 0.0f;
        F(0x208) = 13207.7f;
        W(0x1F4) = 0xFA8C;
        func_09D1FA78_em02(p);
        return;
    }
    if (func_09AD7EA8(p) == 1) {
        F(0x200) = 10262.0f;
        F(0x204) = 0.0f;
        F(0x208) = 13207.7f;
        W(0x1F4) = 0xFA8C;
        B(0x280) = 0;
        func_09AC8EE0(p, 1, 0, 0);
        p->vfunc_88(6, 0x99, 4);
    }
}
