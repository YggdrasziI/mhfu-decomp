/* func_09D20838_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09D1F000_em02(Unk089BE6B0 *p, s32 idx);
extern void func_09D1FAA0_em02(Unk09AC46B0 *p, s32 a1);
void func_09D20838_em02(Unk089BE6B0 *p, s32 arg1);
}

void func_09D20838_em02(Unk089BE6B0 *p, s32 arg1) {
    Unk089BE6B0_790 *q = &p->unk790;
    u8 s = p->unk1D5;
    s32 r;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        q->unk54 = 0x100;
        func_09AC5228((UnkObj_A *)p, 10, 0, 0);
        q->unk18 = 0;
        p->unk414 = 300;
        if (arg1 != 0) {
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 1:
        func_09D1F000_em02(p, 1);
        r = func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 1);
        if (--p->unk414 <= 0 || r != 0) {
            p->unk1D5 += 1;
            func_09D1FAA0_em02((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    case 2:
        func_09D1F000_em02(p, 1);
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
