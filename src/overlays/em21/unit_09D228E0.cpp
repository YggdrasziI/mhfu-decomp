/* unit_09D228E0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D228E0_em21.
 * C++ for the virtual call.
 */
#include "unk_objects.h"
#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
};

extern "C" {
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09D1E460_em21(Unk09AC46B0 *, u8, u8);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D28560_em21(Unk09AC46B0 *, f32);
extern u8 func_09D288F0_em21(Unk09AC46B0 *, u8);
extern void func_09D1E418_em21(Unk09AC46B0 *);
}

extern "C" void func_09D228E0_em21(Unk09AC46B0 *p) {
    Sub *q = (Sub *)(p->unk790);

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x6C, 0, 0);
        func_09D1E460_em21(p, 4, 0);
        func_08865E40(p);
        p->unk248 = 100.0f;
        p->unk244 = 100.0f;
        p->unk254 = -5.0f;
        q->w20 = 0;
        q->w28 = 0;
        p->unk414 = 150;
        break;
    case 1:
        q->w24 = p->unk1F4;
        func_09AC8DE0(p, &q->w20);
        if (p->unk204 >= p->unk2A0) {
            p->unk1D5++;
            p->unk280 = 2;
        }
        if ((bool)(p->unk80.unk10[0].unk2C & 1) == false) {
            p->unk1D5 = 0x63;
            func_09D1E418_em21(p);
        }
        break;
    case 2:
        q->w24 = p->unk1F4;
        func_09AC8DE0(p, &q->w20);
        if (p->unk204 < p->unk2CC) {
            p->unk204 = p->unk2CC;
            p->unk254 = 0.0f;
        }
        if (p->unk204 <= p->unk2A0 && func_09D288F0_em21(p, 0) == 1) {
            p->unk1D5++;
            p->unk280 = 4;
            p->unk204 = p->unk2A0;
            p->unk244 = 0.0f;
            p->unk254 = 0.0f;
            func_09AC5228(p, 0x67, 10, 0);
            p->unk76C = 1000.0f;
            p->unk414 = 60;
            p->unk258 = (p->unk76C - (f32)p->unk414 * p->unk248) / (f32)(p->unk414 * p->unk414 / 2);
            func_09D28560_em21(p, 8.0f);
        } else if (--p->unk414 <= 0) {
            p->unk1D5 = 0x63;
            p->unk204 = p->unk2CC;
            p->vfunc_88(0, 4, 4);
        }
        break;
    case 3:
        q->w24 = p->unk1F4;
        func_09AC8DE0(p, &q->w20);
        p->unk76C -= p->unk248;
        if (p->unk76C <= 0.0f || p->unk248 <= 0.0f) {
            p->unk1D5++;
            func_09D1E418_em21(p);
        }
        break;
    case 0x63:
        if (p->unk6DB) {
            p->unk204 = p->unk2CC;
            p->vfunc_88(0, 4, 4);
        }
        break;
    }
}
