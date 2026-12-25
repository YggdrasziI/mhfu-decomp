/* unit_09D22000: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22000_em15.
 */
#include "unk_objects.h"
#include "unk_ui.h"

/* func_09D22000_em15 (em15.ovl, ULES01213) */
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
    char pad00[0x14];
    u16 h14;
    char pad16[0x20 - 0x16];
    s32 w20;
    s32 w24;
    s32 w28;
    char pad2C[0x34 - 0x2C];
    s32 w34;
};

struct Ent {
    char pad00[0x10];
    f32 f10;
    f32 f14;
    f32 f18;
    char pad1C[0x20 - 0x1C];
};

/* Placeholder class; field names are their offsets. */
extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Ent D_09CDEF40[];
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
u8 func_09AD9B50(Unk09AC46B0 *o, u16 a1, s32 a2);
void func_09ACFFD0(Unk09AC46B0 *o);
u16 func_09AC8AF0(Unk09AC46B0 *o, Vec *a, Vec *b);
void func_09AC8CF8(Unk09AC46B0 *o, s32 *q);
void func_09ACFC00(Unk09AC46B0 *o, Vec *out);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09ACFE38(Unk09AC46B0 *o);
void func_09AB9070(Unk09AC46B0 *o, Vec *v);
void func_08844390(Unk089CBBEC *a, Unk09AC46B0 *o);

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

void func_09D22000_em15(Unk09AC46B0 *o) {
    Sub *s;
    Ent *t;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        s->w34 = 0x100;
        func_09AC5228(o, 0xF, 0, 0);
        func_08865E40(o);
        o->unk248 = 40.0f;
        t = &D_09CDEF40[o->unk29A];
        o->unk5D0 = t->f10 / 2.0f;
        o->unk5D4 = t->f18;
        o->unk5D8 = t->f14 / 2.0f;
        s->h14 = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk1F4 = s->h14;
        break;
    case 1: {
        Vec a;
        Vec b;
        f32 d;
        func_09AD9B50(o, s->w34, 0);
        s->w20 = o->unk1F0;
        s->w24 = o->unk1F4;
        s->w28 = 0;
        func_09AC8CF8(o, &s->w20);
        vec_copy((Vec *)&o->unk200, &a);
        vec_copy((Vec *)&o->unk5D0, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        d = vec_dist(&a, &b);
        o->unk414--;
        if (d <= 500.0f || o->unk414 < 0) {
            o->unk1D5++;
            func_09ACFFD0(o);
            func_09ACFC00(o, (Vec *)&o->unk5D0);
        }
        break;
    }
    case 2:
        func_09AD9B50(o, s->w34, 0);
        s->w20 = o->unk1F0;
        s->w24 = o->unk1F4;
        s->w28 = 0;
        func_09AC8CF8(o, &s->w20);
        if ((u8)func_09C40040(o->unk29A, (Vec *)&o->unk200) == 0) {
            o->unk1D5++;
        }
        break;
    case 3:
        o->unk1D5++;
        o->unk414 = 600;
        func_09ACFE38(o);
        if (o->unk2E0 == o->unk540 || o->unk540 == 0xFFFF) {
            func_08844390(D_089CBBEC, o);
            o->vfunc_88(2, 9, 1);
        } else {
            if (o->unk6DB != 0) {
                o->unk504 = o->unk2E0 = o->unk540;
                o->unk506 = 3;
                func_09AB9070(o, (Vec *)&o->unk5D0);
            }
            o->vfunc_88(2, 0xD, 1);
            func_08844390(D_089CBBEC, o);
        }
        break;
    case 4:
        if (o->unk6DB != 0) {
            if (--o->unk414 <= 0) {
                o->unk1D5 = 3;
            }
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}

}
