/* unit_09D1E350: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E350_em20.
 * Same shape as func_09D1D378_em20 (src/overlays/em20/unit_09D1D378.c) without
 * the key-frame checks of state 1, which also copies the word at +0x4A4 to
 * +0x494.
 */
#include "unk_objects.h"

/* func_09D1E350_em20 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC7378(UnkObj_A *, s32);
extern void func_09AC73B0(UnkObj_A *, s32);
extern void func_09ACF510(UnkObj_A *, s32);
extern void func_09AD8778(UnkObj_A *, s32);
extern void func_09D1C5D0_em20(Unk09AC46B0 *);

void func_09D1E350_em20(Unk09AC46B0 *p) {
    u8 st;

    func_09AD8778((UnkObj_A *)p, 3);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x4F, 0, 0);
        func_09AC7378((UnkObj_A *)p, 1);
        func_09AC73B0((UnkObj_A *)p, 1);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228((UnkObj_A *)p, 0x3B, 0, 0);
            p->unk494 = p->unk4A4;
            func_09ACF510((UnkObj_A *)p, (s32)(0.05f * (f32)p->unk41E));
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            p->unk3CF = 0;
            func_09AC7378((UnkObj_A *)p, 0);
            func_09AC73B0((UnkObj_A *)p, 0);
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
