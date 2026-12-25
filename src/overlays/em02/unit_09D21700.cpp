/* func_09D21700_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s8 *D_09D29F8C_em02;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1F108_em02(Unk089BE6B0 *p, s32 a1);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern s32 func_09D1F3D0_em02(Unk089BE6B0 *p);
extern void func_08865E40(UnkObj_A *);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1FA08_em02(Unk09AC46B0 *p, s32 a);
extern void func_09D1FAA0_em02(Unk09AC46B0 *p, s32 a1);
void func_09D21700_em02(Unk089BE6B0 *o);
}

void func_09D21700_em02(Unk089BE6B0 *o) {
    Unk089BE6B0_790 *p = &o->unk790;
    s32 n;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)o, 0x21, 0, 0);
        func_09D1F108_em02(o, 3);
        break;
    case 1:
        if (func_08864348(&o->unk80, 0, 70.0f)) {
            o->unk1D5 += 1;
            o->unk280 = 2;
            func_09D1F3D0_em02(o);
        }
        break;
    case 2:
        func_09D1F3D0_em02(o);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_08865E40((UnkObj_A *)o);
            o->unk244 = 20.0f;
            func_09AC5228((UnkObj_A *)o, 10, 0, 0);
            o->unk414 = 0;
            o->unk1D6 = 0;
        }
        break;
    case 3:
        p->unk44 = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&o->unk200);
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk40);
        n = ++o->unk414;
        switch (n) {
        case 1:
        case 40:
        case 80:
        case 120:
        case 160:
            func_09D1FA08_em02(o, D_09D29F8C_em02[o->unk1D6]);
            o->unk1D6 += 1;
            break;
        }
        if (o->unk204 >= 6000.0f) {
            o->unk1D5 += 1;
            func_08865E40((UnkObj_A *)o);
            func_09D1FAA0_em02((Unk09AC46B0 *)(UnkObj_A *)o, 0);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
