/* func_09D20EE8_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1FAA0_em02(Unk09AC46B0 *p, s32 a1);
void func_09D20EE8_em02(Unk089BE6B0 *p);
}

void func_09D20EE8_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *s = &p->unk790;
    Vec v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        s->unk54 = 0x100;
        func_09AC5228((UnkObj_A *)p, 0xA, 0, 0);
        s->unk18 = 0;
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 10.0f;
        s->unk40 = 0;
        s->unk48 = 0;
        break;
    case 1:
        s->unk44 = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, &v);
        func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk40);
        if (p->unk204 >= 6000.0f) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1FAA0_em02((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
