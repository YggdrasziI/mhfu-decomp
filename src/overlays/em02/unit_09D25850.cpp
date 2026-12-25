/* func_09D25850_em02: state machine on the byte at +0x1D5 (cases 0-9, jump table), then a func_09AD7EA8 check that resets the position and calls the virtual method at vtable +0x88. C++ for the virtual call. */
#include "unk_objects.h"
#include "unk_kinds.h"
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
extern Unk09C18FD0 *D_09C18FD0;
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09AD7EA8(Unk09AC46B0 *);
extern void func_09AC8EE0(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8CF8(Unk09AC46B0 *, char *);
extern void func_08865E40(Unk09AC46B0 *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09B658B8(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32);
extern void func_09D1F108_em02(Unk09AC46B0 *, s32);
extern s32 func_09D1F3D0_em02(Unk09AC46B0 *);
extern void func_09D1FA78_em02(Unk09AC46B0 *);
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

extern "C" void func_09D25850_em02(Unk09AC46B0 *p) {
    Unk089BE6B0_790 *s = (Unk089BE6B0_790 *)p->unk790;
    u8 st;

    p->unk4B4 = 5;
    p->unk35E = 5;
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 2;
        p->unk200 = 3038.0f;
        p->unk204 = 4680.0f;
        p->unk208 = 5782.0f;
        p->unk5D0 = 14022.0f;
        p->unk5D4 = 4680.0f;
        p->unk5D8 = 22144.0f;
        p->unk1F0 = 0;
        p->unk1F4 = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk1F8 = 0;
        p->unk76C = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        func_09AC5228(p, 0x28, 0, 0);
        func_09D1F108_em02(p, 4);
        p->unk414 = 0x96;
        p->unk638 &= ~0x8000;
        p->unk575 = 2;
        p->unk276 = 2;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk414 = 0x96;
            p->unk638 |= 0x8000;
            p->unk575 = 0;
            p->unk276 = 0;
        }
        break;
    case 2:
        func_09D1F3D0_em02(p);
        p->unk76C -= p->unk248;
        if (--p->unk414 <= 0 || p->unk76C <= 0.0f) {
            p->unk1D5++;
            p->unk200 = 10463.0f;
            p->unk204 = 2000.0f;
            p->unk208 = 10184.0f;
            p->unk1F4 = 0x4000;
            s->unk18 = 0;
            s->unk40 = 0;
            s->unk48 = 0;
            func_08865E40(p);
            p->unk244 = -10.0f;
            func_09AC8EE0(p, 0xA, 0, 0);
            p->unk414 = 0x96;
        }
        break;
    case 3:
        func_09AC8CF8(p, (char *)&s->unk40);
        if (--p->unk414 <= 0 || p->unk204 < 1500.0f + p->unk2CC) {
            p->unk1D5++;
            func_09AC5228(p, 0xB, 0, 0);
            p->unk414 = 0x96;
        }
        break;
    case 4:
        func_09AC8CF8(p, (char *)&s->unk40);
        if (--p->unk414 <= 0 || p->unk204 < p->unk2CC) {
            p->unk1D5++;
            p->unk204 = p->unk2CC;
            func_09AC5228(p, 0xC, 0, 0);
            func_08865E40(p);
            p->unk414 = 0x5A;
        }
        break;
    case 5:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC8EE0(p, 1, 0, 0);
            p->unk414 = 0x96;
        }
        break;
    case 6:
        if ((u8)func_08864408(200.0f, &p->unk80, 0) != 0) {
            p->unk1D5++;
            p->unk638 |= 0x20;
            p->unk56C = 0x708;
            func_09AC8EE0(p, 0x1E, 0, 0);
            p->unk414 = 0x96;
        }
        break;
    case 7:
        if (--p->unk414 <= 0 || (s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09AC8EE0(p, 0x20, 0, 0);
        }
        break;
    case 8:
        if ((p->unk324 == 0x408 && (u8)func_08864408(60.0f, &p->unk80, 0) != 0) || p->unk324 != 0x408) {
            if (p->unk1D7++ % 10 == 0) {
                func_09B658B8(D_09C18FD0, p, 0xC, p->unk1D6++, 0, 0);
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AC8EE0(p, 1, 0, 0);
        }
        if (p->unk1D6 >= 15) {
            p->unk1D5++;
            p->unk638 &= ~0x20;
            p->unk56C = 0;
        }
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x15F) == 1) {
            p->unk1D5++;
            func_09D1FA78_em02(p);
            return;
        }
        break;
    }
    if (func_09AD7EA8(p) == 1) {
        p->unk200 = 10867.4f;
        p->unk204 = 0.0f;
        p->unk208 = 10184.0f;
        p->unk1F4 = 0x4000;
        p->unk280 = 0;
        func_09AC8EE0(p, 1, 0, 0);
        p->vfunc_88(6, 0x99, 4);
    }
}
