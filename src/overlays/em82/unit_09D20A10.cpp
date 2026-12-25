/* unit_09D20A10: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20A10_em82.
 * Same code as func_09D20878_em20 (src/overlays/em20/unit_09D20878.cpp) with other symbols.
 */
#include "unk_objects.h"
#include "unk_ui.h"

/* func_09D20A10_em82 (em20.ovl, ULES01213) */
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
    s32 w10;
    s32 w14;
    s32 w18;
    char pad1C[0x24 - 0x1C];
    s32 w24;
    char pad28[0x48 - 0x28];
    u8 b48;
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
extern char D_09D329B8_em82[];
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
f32 *func_09AD1D08(Unk09AC46B0 *o, char *e);
u16 func_09AC8AF0(Unk09AC46B0 *o, Vec *a, Vec *b);
void func_09AD8880(Unk09AC46B0 *o, s32 flags, char *p);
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

void func_09D20A10_em82(Unk09AC46B0 *o) {
    Sub *s;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AC5228(o, 0xC, 0, 0);
        if (o->unk248 > 100.0f) {
            o->unk248 = 100.0f;
        }
        s->b48 = 1;
        break;
    case 1: {
        Vec a;
        Vec b;
        f32 d;
        vec_copy((Vec *)&o->unk200, &a);
        vec_copy((Vec *)&o->unk5D0, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        d = vec_dist(&a, &b);
        if (d <= 1000.0f) {
            if (o->unk248 > 50.0f) {
                o->unk248 = 50.0f;
            }
            o->unk1D5++;
            o->unk414 = 300;
            o->vfunc_88(2, 1, 1);
        } else {
            o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
            o->unk76A = o->unk76A - o->unk1F4;
            func_09AD8880(o, 0xE1, D_09D329B8_em82);
            s->w10 = o->unk1F0;
            s->w14 = o->unk1F4;
            s->w18 = 0;
            func_09AC8CF8(o, &s->w10);
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
    case 2:
        o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk76A = o->unk76A - o->unk1F4;
        func_09AD8880(o, 0xE1, D_09D329B8_em82);
        s->w10 = o->unk1F0;
        s->w14 = o->unk1F4;
        s->w18 = 0;
        func_09AC8CF8(o, &s->w10);
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            if (o->unk6DB != 0) {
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
