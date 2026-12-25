/* unit_09D1CC80: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CC80_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09D1A350_em01(Unk089BBE7C *, s16, s32);
void func_09D1CC80_em01(Unk089BBE7C *p);
}

void func_09D1CC80_em01(Unk089BBE7C *p) {
    u16 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x36, 0, 0);
        p->unk76A = func_09AC8AF0(p, (char *)&p->unk200, (char *)&p->unk5D0);
        break;
    case 1:
        d = p->unk76A - (u16)p->unk1F4;
        if ((u16)(d + 0x200) < 0x400U) {
            p->unk1F4 = p->unk76A;
        } else if (d < 0x8000U) {
            p->unk1F4 = (u16)(p->unk1F4 + 0x200);
        } else {
            p->unk1F4 = (u16)(p->unk1F4 - 0x200);
        }
        if (func_08864408(&p->unk80, 0, 60.0f)) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1A350_em01(p, 1, 0);
        }
        break;
    }
}
