/* unit_09D20158: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20158_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * func_09D20158_em83: turn, state byte at +0x1D5. State 0 computes the angle
 * from +0x1F4 to the one given by func_09AC8AF0, limits or replaces it
 * according to the mode `kind` (0 to 3), makes it signed and stores 1/19 of it
 * at +0x7C4. States 1 and 2 add that step to +0x1F4 while func_08864408
 * returns non-zero; when bit 0 of +0xBC is clear, state 1 advances, and state 2
 * (or state 1 when `kind` is 0) goes to state 3 and
 * calls func_09D1E850_em83(p, 1).
 */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D1E850_em83(Unk09AC46B0 *, s32);
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
void func_09D20158_em83(Unk089BB4A4 *p, s32 kind);
}

void func_09D20158_em83(Unk089BB4A4 *p, s32 kind) {
    Unk089BB4A4_790 *w = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09D1E958_em83(p, 0, 0);
        if (p->unk324 != 0x462) {
            p->unk280 = 1;
            func_09AC5228((UnkObj_A *)p, 0x7A, 0, 0);
        }
        func_08865A64((UnkObj_A *)p, 0x20000);
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        w->unk34 = (p->unk76A - p->unk1F4) & 0xFFFF;
        switch (kind) {
        case 0:
            if (w->unk34 >= 0x2000 && w->unk34 <= 0x8000) {
                w->unk34 = 0x2000;
            }
            if (w->unk34 <= 0xE000 && w->unk34 > 0x8000) {
                w->unk34 = 0xE000;
            }
            break;
        case 1:
            if (w->unk34 <= 0x8000) {
                w->unk34 = 0x4000;
            } else {
                w->unk34 = 0xC000;
            }
            break;
        case 2:
            if (w->unk34 <= 0x8000) {
                w->unk34 = 0x127D;
            } else {
                w->unk34 = 0xED84;
            }
            break;
        case 3:
            if (w->unk34 <= 0x8000) {
                w->unk34 = 0x1A50;
            } else {
                w->unk34 = 0xE5B1;
            }
            break;
        }
        if (w->unk34 > 0x8000) {
            w->unk34 = (0x10000 - w->unk34) & 0xFFFF;
            w->unk34 = -w->unk34;
        }
        w->unk34 /= 19;
        func_08865E40((UnkObj_A *)p);
        break;
    case 1:
    case 2:
        if (p->unk80.unk10[0].unk2E == 0) {
            if (func_08864408(&p->unk80, 0, 48.0f)) {
                p->unk1F4 = (p->unk1F4 + w->unk34) & 0xFFFF;
            }
            if (kind == 0 || p->unk1D5 == 2) {
                if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                    p->unk1D5 = 3;
                    func_09D1E850_em83((Unk09AC46B0 *)(UnkObj_A *)p, 1);
                }
            } else if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 += 1;
            }
        }
        break;
    }
}
