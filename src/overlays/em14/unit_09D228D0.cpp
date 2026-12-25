/* unit_09D228D0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D228D0_em14.
 * Same code as func_09D1ECA8_em01 (src/overlays/em01/unit_09D1ECA8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D228D0_em14 (em01.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FB30_em14(Unk09AC46B0 *, u8);
void func_09D228D0_em14(Unk089BBD80 *p);
}

void func_09D228D0_em14(Unk089BBD80 *p) {
    Unk089BBD80_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        s->unk18 = 0;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1FB30_em14(p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
