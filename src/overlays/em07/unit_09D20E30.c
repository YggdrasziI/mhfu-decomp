/* func_09D20E30_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);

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

void func_09D20E30_em07(Unk09AC46B0 *o) {
    u8 st;

    o->unk4B4 = 5;
    o->unk35E = 5;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 1;
        func_09AC5228((UnkObj_A *)o, 0x40, 0, 0);
        o->unk200 = 6070.0f;
        o->unk204 = 0.0f;
        o->unk208 = 17350.0f;
        o->unk5D0 = 3600.0f;
        o->unk5D4 = 0.0f;
        o->unk5D8 = 19500.0f;
        o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&o->unk5D0) - 0x4000;
        o->unk637 = 1;
        o->unk76C = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) - 500.0f;
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5228((UnkObj_A *)o, 0x41, 0, 0);
        }
        break;
    case 2:
        if (o->unk80.unk10[0].unk2E == 0) {
            if (!func_08864408(64.0f, &o->unk80, 0)) {
                o->unk1F4 += 0x210;
            }
            if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                o->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)o, 3, 0, 0);
                func_09AC5228((UnkObj_A *)o, 0x42, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            if (o->unk326 == 0x4F2) {
                func_09AC5520((UnkObj_A *)o, 0x4B3, 0, 0, 1);
            }
        }
        if ((u8)func_09AD9A10((UnkObj_A *)o, 0x40, 0) == 1) {
            o->unk5D0 = 430.0f;
            o->unk5D4 = 0.0f;
            o->unk5D8 = 23930.0f;
            o->unk1D5 += 1;
            o->unk76C = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
        }
        break;
    case 4:
        if ((u8)func_09AD9A10((UnkObj_A *)o, 0x40, 0) == 1) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 3, 0, 0);
        }
        break;
    }
}
