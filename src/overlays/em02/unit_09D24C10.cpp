/* func_09D24C10_em02: state machine on the byte at +0x1D5 (cases 0-12, jump table), then a func_09AD7EA8 check that resets the position and calls the virtual method at vtable +0x88. C++ for the virtual call. */
#include "unk_objects.h"
#include "unk_camera.h"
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

struct Sub {
    char pad00[0x18];
    u8 b18; /* 0x18 */
    char pad19[0x40 - 0x19];
    s32 w40; /* 0x40 */
    s32 w44; /* 0x44 */
    s32 w48; /* 0x48 */
    char pad4C[0x54 - 0x4C];
    s32 w54; /* 0x54 */
};


extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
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
extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_09D1F108_em02(Unk09AC46B0 *p, s32 a1);
extern s32 func_09D1F3D0_em02(Unk09AC46B0 *p);
extern void func_09D1F000_em02(Unk09AC46B0 *p, s32 idx);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_09AD9B50(Unk09AC46B0 *, u16, s32);
extern void func_09ACF980(Unk09AC46B0 *, char *, f32, f32);
extern void func_09AC8CF8(Unk09AC46B0 *, char *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
extern void func_09D1F928_em02(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09D1F998_em02(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09D1FA78_em02(Unk09AC46B0 *p);
extern void func_08865E40(Unk09AC46B0 *);
}

extern "C" void func_09D24C10_em02(Unk09AC46B0 *p) {
    Sub *s = (Sub *)p->unk790;
    u8 st;

    p->unk4B4 = 5;
    p->unk35E = 5;
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk200 = 17300.0f;
        p->unk204 = 0.0f;
        p->unk208 = 31370.0f;
        p->unk5D0 = 11980.0f;
        p->unk5D4 = 5860.0f;
        p->unk5D8 = 15200.0f;
        p->unk1F0 = 0;
        p->unk1F4 = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk1F8 = 0;
        p->unk5D0 = 17300.0f;
        p->unk5D4 = 5860.0f;
        p->unk5D8 = 31370.0f;
        func_09AC5228(p, 1, 0, 0);
        p->unk414 = 0x96;
        func_08865E40(p);
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228(p, 9, 0, 0);
            func_09D1F108_em02(p, 0);
            s->b18 = 0;
        }
        break;
    case 2:
        if (func_08864348(&p->unk80, 0, 134.0f)) {
            p->unk1D5++;
            p->unk280 = 2;
            func_09D1F3D0_em02(p);
        }
        break;
    case 3:
        if (func_09D1F3D0_em02(p)) {
            p->unk1D5++;
            func_09AC5228(p, 10, 0, 0);
            s->w40 = 0;
            s->w44 = p->unk1F4;
            s->w48 = 0;
        }
        break;
    case 4:
        p->unk414++;
        func_09D1F000_em02(p, 1);
        p->unk204 += 20.0f;
        if (p->unk204 >= p->unk5D4) {
            p->unk1D5++;
            s->w54 = 0x100;
            p->unk5D0 = 11980.0f;
            p->unk5D4 = 5860.0f;
            p->unk5D8 = 15200.0f;
            func_08865E40(p);
            p->unk248 = 50.0f;
            p->unk414 = 0;
        }
        break;
    case 5:
        func_09AD9B50(p, *(u16 *)&s->w54, 1);
        s->w44 = p->unk1F4;
        s->w48 = 0;
        func_09ACF980(p, (char *)&s->w40, 0.0f, 0.0f);
        func_09AC8CF8(p, (char *)&s->w40);
        if (dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0) <= 10.0f * p->unk248) {
            p->unk1D5++;
            func_08865E40(p);
            p->unk244 = -10.0f;
        }
        break;
    case 6:
        s->w44 = p->unk1F4;
        func_09AC8CF8(p, (char *)&s->w40);
        if (700.0f + p->unk2CC > p->unk204) {
            p->unk1D5++;
            p->unk244 = -20.0f;
        }
        break;
    case 7:
        s->w44 = p->unk1F4;
        func_09AC8CF8(p, (char *)&s->w40);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5++;
            func_09AC5228(p, 12, 0, 0);
            p->unk204 = p->unk2CC;
            p->unk1F0 = 0;
            p->unk1F8 = 0;
            p->unk280 = 0;
            func_08812F90(D_089CBBE4, 1, p);
        }
        break;
    case 8:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 9:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x20, 0, 0);
        }
        break;
    case 10:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0xD, 0, 0);
        }
        break;
    case 11:
        if (func_08864348(&p->unk80, 0, 102.0f)) {
            func_09D1F928_em02(p, 0, 0);
            func_09D1F998_em02(p, 0, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09AC5228(p, 1, 0, 0);
        }
    case 12:
        if (func_0884FB38(D_089CC438, 0x15D) == 1) {
            p->unk1D5++;
            func_09D1FA78_em02(p);
            return;
        }
        break;
    }
    if (func_09AD7EA8(p) == 1) {
        p->unk200 = 11924.4f;
        p->unk204 = 0.0f;
        p->unk208 = 15034.4f;
        p->unk1F4 = 0x8CF4;
        func_09AC8EE0(p, 1, 0, 0);
        p->vfunc_88(6, 0x99, 4);
    }
}
