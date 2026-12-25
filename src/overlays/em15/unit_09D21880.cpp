/* unit_09D21880: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21880_em15.
 */
#include "unk_objects.h"
#include "unk_ui.h"

/* func_09D21880_em15 (em15.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 4), then the height at +0x204 is kept above +0x2CC. */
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

/* Placeholder class; field names are their offsets. */
extern "C" {

extern Unk089CBBEC *D_089CBBEC;
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09ACFFD0(Unk09AC46B0 *o);
void func_09ACFC00(Unk09AC46B0 *o, Vec *out);
u8 func_09AD9B50(Unk09AC46B0 *o, u16 a1, s32 a2);
void func_09AC8CF8(Unk09AC46B0 *o, s32 *q);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09ACFE38(Unk09AC46B0 *o);
void func_08844390(Unk089CBBEC *a, Unk09AC46B0 *o);
void func_09AB9070(Unk09AC46B0 *o, Vec *v);

void func_09D21880_em15(Unk09AC46B0 *o) {
    Sub *s;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_08865E40(o);
        o->unk248 = 40.0f;
        func_09AC5228(o, 0xF, 0, 0);
        func_09ACFFD0(o);
        func_09ACFC00(o, (Vec *)&o->unk5D0);
        break;
    case 1:
        func_09AD9B50(o, *(u16 *)&s->w34, 0);
        s->w20 = o->unk1F0;
        s->w24 = o->unk1F4;
        s->w28 = 0;
        func_09AC8CF8(o, &s->w20);
        if ((u8)func_09C40040(o->unk29A, (Vec *)&o->unk200) == 0) {
            o->unk1D5++;
        }
        break;
    case 2:
        o->unk1D5++;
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
