/* func_09D1FC20_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09D1E460_em21(Unk09AC46B0 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1E418_em21(Unk09AC46B0 *);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
void func_09D1FC20_em21(Unk089BB990 *o);
}

void func_09D1FC20_em21(Unk089BB990 *o) {
    Unk089BB990_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228((UnkObj_A *)o, 0x65, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 5.0f;
        o->unk258 = 1.0f;
        break;
    case 1:
        func_09ACF980((UnkObj_A *)o, (char *)&p->unk20, 0.0f, 0.0f);
        p->unk24 = o->unk1F4;
        p->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if (o->unk248 >= 50.0f) {
            o->unk248 = 50.0f;
        }
        if ((u8)func_09AD9A10((UnkObj_A *)o, 0x40, 2) == 1) {
            func_09D1E418_em21((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x66, 0, 0);
        }
        break;
    case 2:
        func_09ACF980((UnkObj_A *)o, (char *)&p->unk20, 0.0f, 0.0f);
        p->unk24 = o->unk1F4;
        p->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if (o->unk248 >= 50.0f) {
            o->unk248 = 50.0f;
        }
        o->unk76C -= o->unk248;
        if (o->unk76C <= 0.0f) {
            o->unk1D5 += 1;
            func_09D1E418_em21((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
