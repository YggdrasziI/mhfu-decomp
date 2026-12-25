/* func_09D22500_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1F108_em02(Unk089BE6B0 *p, s32 a1);
extern s32 func_09D1F3D0_em02(Unk089BE6B0 *p);
extern void func_09D1FA78_em02(Unk09AC46B0 *p);
void func_09D22500_em02(Unk089BE6B0 *p);
}

void func_09D22500_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        func_09AC5228((UnkObj_A *)p, 0x23, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 2;
            func_09AC5228((UnkObj_A *)p, 0x28, 0, 0);
            func_09D1F108_em02(p, 4);
        }
        break;
    case 2:
        func_09D1F3D0_em02(p);
        q->unk10 -= p->unk248;
        if (q->unk10 <= 0.0f) {
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 0;
            p->unk204 = p->unk2CC;
            func_09AC5228((UnkObj_A *)p, 0x24, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1FA78_em02((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
