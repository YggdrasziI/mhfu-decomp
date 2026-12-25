/* unit_09D20510: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20510_em82.
 * Same code as func_09D20378_em20 (src/overlays/em20/unit_09D20378.cpp) with other symbols.
 */
#include "unk_objects.h"
#include "unk_ui.h"

/* func_09D20510_em82 (em20.ovl, ULES01213) */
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

void func_09D20510_em82(Unk09AC46B0 *o) {
    Sub *s;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_09AC5228(o, 0xF, 0, 0);
        s->b48 = 0;
        s->w10 = 0;
        s->w18 = 0;
        func_08865E40(o);
        o->unk244 = 20.0f;
        func_09ACFC00(o, (Vec *)&o->unk5D0);
        break;
    case 1:
        func_09AC8CF8(o, &o->unk1F0);
        if (o->unk204 > o->unk2CC + 500.0f) {
            if (o->unk244 < 100.0f) {
                o->unk244 += 0.75f;
            }
        }
        if (o->unk204 >= o->unk5D4) {
            o->unk1D5++;
            o->unk280 = 2;
            o->unk410 &= ~2;
            func_08865E40(o);
            o->unk248 = 50.0f;
            func_09AC5228(o, 0xC, 0, 0);
            s->b48 = 1;
        }
        break;
    case 2:
        o->unk76A = func_09AC8AF0(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        o->unk76A = o->unk76A - o->unk1F4;
        func_09AD8880(o, 0x4E1, D_09D329B8_em82);
        s->w10 = o->unk1F0;
        s->w14 = o->unk1F4;
        s->w18 = 0;
        func_09AC8CF8(o, &s->w10);
        if ((u8)func_09C40040(o->unk29A, (Vec *)&o->unk200) == 0) {
            o->unk1D5++;
        }
        break;
    case 3:
        o->unk1D5++;
        break;
    case 4:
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
    case 5:
        if (o->unk6DB != 0) {
            if (--o->unk414 <= 0) {
                o->unk1D5 = 4;
            }
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}

}
