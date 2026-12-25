/* unit_09D1F038: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F038_em17.
 * Same code as func_09D20350_em14 (src/overlays/em14/unit_09D20350.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
void func_09D1F038_em17(Unk089BBB88 *p);
}

void func_09D1F038_em17(Unk089BBB88 *p) {
    Unk089BBB88_790 *q = &p->unk790;
    u16 a;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x36, 0, 0);
        q->unk14 = func_09AC8AF0((UnkObj_A *)p, (char *)p + 0x200, (char *)p + 0x5D0);
        break;
    case 1:
        a = q->unk14;
        if ((u16)((u16)(a - *(u16 *)&p->unk1F4) + 0x200) < 0x400U) {
            p->unk1F4 = a;
        }
        if (func_08864408(&p->unk80, 0, 60.0f)) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
