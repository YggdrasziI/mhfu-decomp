/* func_09D20380_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09D1F108_em02(Unk089BE6B0 *p, s32 a1);
extern s32 func_09D1F3D0_em02(Unk089BE6B0 *p);
extern void func_09D1FAA0_em02(Unk09AC46B0 *p, s32 a1);
void func_09D20380_em02(Unk089BE6B0 *p, s32 a1);
}

void func_09D20380_em02(Unk089BE6B0 *p, s32 a1) {
    Unk089BE6B0_790 *q = &p->unk790;
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        if (a1 == 0) {
            p->unk280 = 0;
        } else {
            p->unk280 = 2;
            func_08865A9C((UnkObj_A *)p, 0x20000);
        }
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 9, 0, 0);
        func_09D1F108_em02(p, 0);
        q->unk18 = 0;
        break;
    case 1:
        if (func_08864348(134.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            func_09D1F3D0_em02(p);
        }
        break;
    case 2:
        if (func_09D1F3D0_em02(p) != 0) {
            p->unk1D5 += 1;
            func_09D1FAA0_em02((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
}
