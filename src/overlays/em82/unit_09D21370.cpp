/* unit_09D21370: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21370_em82.
 * Same code as func_09D1EE38_em01 (src/overlays/em01/unit_09D1EE38.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D21370_em82 (em01.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D22450_em82(Unk089BB5A0 *, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09D1D148_em82(Unk09AC46B0 *, u8);
void func_09D21370_em82(Unk089BB5A0 *p);
}

void func_09D21370_em82(Unk089BB5A0 *p) {
    Unk089BB5A0_790 *s = &p->unk790;
    s32 r;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        s->unk24 = 0x100;
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        s->unk48 = 0;
        p->unk414 = 0x96;
        break;
    case 1:
        func_09D22450_em82(p, 1);
        r = func_09AD9B50((UnkObj_A *)p, (u16)s->unk24, 1);
        if (--p->unk414 <= 0 || r != 0) {
            p->unk1D5 += 1;
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
