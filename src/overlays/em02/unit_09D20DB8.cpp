/* func_09D20DB8_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, Vec *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1FAA0_em02(Unk09AC46B0 *, s32);
void func_09D20DB8_em02(Unk089BE6B0 *p);
}

void func_09D20DB8_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *s = &p->unk790;
    Vec v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        s->unk54 = 0x100;
        func_09AC5228((UnkObj_A *)p, 10, 0, 0);
        s->unk18 = 0;
        s->unk40 = 0;
        s->unk48 = 0;
        func_08865E40((UnkObj_A *)p);
        p->unk244 = -10.0f;
        break;
    case 1:
        s->unk44 = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, &v);
        func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk40);
        if (--p->unk414 <= 0 ||
            p->unk204 <= p->unk2CC + 500.0f) {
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
