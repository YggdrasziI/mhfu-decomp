/* func_09D20AF0_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1FAA0_em02(Unk09AC46B0 *, s32);
void func_09D20AF0_em02(Unk089BE6B0 *o);
}

void func_09D20AF0_em02(Unk089BE6B0 *o) {
    Unk089BE6B0_790 *p = &o->unk790;
    Vec v;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 2;
        p->unk54 = 0x100;
        func_09AC5228((UnkObj_A *)o, 10, 0, 0);
        p->unk18 = 0;
        p->unk40 = 0;
        p->unk48 = 0;
        func_08865E40((UnkObj_A *)o);
        *(s32 *)&o->unk244 = 0x41200000;
        break;
    case 1:
        p->unk44 = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&v);
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk40);
        if (--o->unk414 <= 0 || o->unk204 > o->unk5D4 + 1500.0f) {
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
