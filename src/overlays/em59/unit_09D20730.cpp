/* unit_09D20730: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20730_em59.
 */
/* func_09D20730_em59 (em59.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2): turns, then compares the XZ distance to +0x5D0 with 1000.0. */
#include "unk_objects.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x10];
    u8 b10;
    char pad11[0x30 - 0x11];
    s32 w30;
    s32 w34;
    s32 w38;
    char pad3C[0x44 - 0x3C];
    s32 w44;
};

/* Placeholder class; field names are their offsets. */
extern "C" {

extern char D_09D296F0_em59[];
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
u16 func_09AC8AF0(Unk09AC46B0 *o, Vec *a, Vec *b);
void func_09AD8880(Unk09AC46B0 *o, s32 flags, char *p);
void func_09AC8CF8(Unk09AC46B0 *o, s32 *q);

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

void func_09D20730_em59(Unk09AC46B0 *o) {
    Sub *s;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        s->w44 = 0x100;
        func_09AC5228(o, 0x12, 0, 0);
        func_08865E40(o);
        o->unk248 = 80.0f;
        o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk1F4 = o->unk76A;
        o->unk540 = 0xFFFF;
        s->b10 = 1;
        break;
    case 1: {
        Vec a;
        Vec b;
        f32 d;
        o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk76A = o->unk76A - o->unk1F4;
        func_09AD8880(o, 0xE5, D_09D296F0_em59);
        s->w30 = o->unk1F0;
        s->w34 = o->unk1F4;
        s->w38 = 0;
        func_09AC8CF8(o, &s->w30);
        vec_copy((Vec *)&o->unk200, &a);
        vec_copy((Vec *)&o->unk5D0, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        d = vec_dist(&a, &b);
        o->unk414--;
        if (d <= 1000.0f || o->unk414 < 0) {
            o->unk1D5++;
            o->unk414 = 600;
            o->vfunc_88(2, 1, 1);
        }
        break;
    }
    case 2:
        if (o->unk6DB != 0) {
            if (--o->unk414 <= 0) {
                o->unk414 = 600;
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}

}
