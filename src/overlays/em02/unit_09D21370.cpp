/* func_09D21370_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1F108_em02(Unk089BE6B0 *p, s32 a1);
extern s32 func_09D1F3D0_em02(Unk089BE6B0 *p);
extern void func_09D1FAA0_em02(Unk09AC46B0 *p, s32 a1);
void func_09D21370_em02(Unk089BE6B0 *p);
}

void func_09D21370_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *q = &p->unk790;
    char buf[16];

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 9, 0, 0);
        func_09D1F108_em02(p, 6);
        q->unk18 = 0;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 134.0f)) {
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 2;
            func_09D1F3D0_em02(p);
        }
        break;
    case 2:
        if (func_09D1F3D0_em02(p) != 0) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            *(s32 *)&p->unk244 = 0x41200000;
        }
        break;
    case 3:
        q->unk44 = func_09AC8AF0((UnkObj_A *)p, (char *)p + 0x200, buf);
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk40);
        if (p->unk204 >= 6000.0f) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1FAA0_em02((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
}
