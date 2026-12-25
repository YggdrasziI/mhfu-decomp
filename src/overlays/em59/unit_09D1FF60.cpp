/* unit_09D1FF60: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FF60_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1FF60_em59 (em59.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFE8_em59(Unk09AC46B0 *, u8);
void func_09D1FF60_em59(Unk089BF0D8 *p);
}

void func_09D1FF60_em59(Unk089BF0D8 *p) {
    Unk089BF0D8_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        q->unk10 = 0;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1DFE8_em59((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
