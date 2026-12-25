/* unit_09D224F8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D224F8_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09D1E500_em15(Unk089BBC84 *, s32);
extern void func_09D1EC70_em15(Unk09AC46B0 *);
void func_09D224F8_em15(Unk089BBC84 *p);
}

void func_09D224F8_em15(Unk089BBC84 *p) {
    Unk089BBC84_790 *q = &p->unk790;
    s32 done;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        q->unk34 = 0x100;
        q->unk14 = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        q->unk14 = q->unk14 - p->unk1F4;
        p->unk414 = 300;
        break;
    case 1:
        func_09D1E500_em15(p, 1);
        done = func_09AD9B50((UnkObj_A *)p, (u16)q->unk34, 1);
        if (--p->unk414 <= 0 || done != 0) {
            p->unk1D5 += 1;
            func_09D1EC70_em15((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
