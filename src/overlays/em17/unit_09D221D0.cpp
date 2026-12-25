/* unit_09D221D0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D221D0_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09D1E1C8_em17(Unk089BBB88 *, s32);
extern void func_09D1E7F8_em17(Unk09AC46B0 *);
void func_09D221D0_em17(Unk089BBB88 *p);
}

void func_09D221D0_em17(Unk089BBB88 *p) {
    Unk089BBB88_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        q->unk54 = 0x100;
        q->unk14 = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        q->unk14 = q->unk14 - p->unk1F4;
        q->unk18 = 0;
        p->unk414 = 0x96;
        break;
    case 1:
        func_09D1E1C8_em17(p, 1);
        func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 1);
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09D1E7F8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
