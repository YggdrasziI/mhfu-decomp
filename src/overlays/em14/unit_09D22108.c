/* unit_09D22108: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22108_em14.
 * Same code as func_09D20848_em40 (src/overlays/em40/unit_09D20848.c) with other symbols and offsets.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D1F3A0_em14(UnkObj_A *, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09D1FB30_em14(UnkObj_A *, u8);

void func_09D22108_em14(UnkObj_A *p) {
    char *s = p->unk790;
    s32 r;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        *(s32 *)(s + 0x54) = 0x100;
        *(u16 *)(s + 0x14) = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        *(u16 *)(s + 0x14) = *(u16 *)(s + 0x14) - p->unk1F4;
        *(u8 *)(s + 0x18) = 0;
        p->unk414 = 0x96;
        break;
    case 1:
        func_09D1F3A0_em14((UnkObj_A *)p, 1);
        r = func_09AD9B50((UnkObj_A *)p, *(u16 *)(s + 0x54), 1);
        if (--p->unk414 <= 0 || r != 0) {
            p->unk1D5 += 1;
            func_09D1FB30_em14((UnkObj_A *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
