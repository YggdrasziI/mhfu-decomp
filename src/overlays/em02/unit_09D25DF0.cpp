/* unit_09D25DF0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25DF0_em02.
 * Same code as func_09D24A60_em02 (src/overlays/em02/unit_09D24A60.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D25DF0_em02 (em02.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09D1F000_em02(Unk089BE6B0 *p, s32 idx);
extern void func_09D1F108_em02(Unk089BE6B0 *p, s32 a1);
extern s32 func_09D1F3D0_em02(Unk089BE6B0 *p);
void func_09D25DF0_em02(Unk089BE6B0 *p);
}

void func_09D25DF0_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *q;

    p->unk4B4 = 5;
    p->unk35E = 5;
    q = &p->unk790;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        func_09AC5228((UnkObj_A *)p, 0x14, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x20, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 9, 0, 0);
            func_09D1F108_em02(p, 0);
        }
        break;
    case 3:
        if (func_08864348(&p->unk80, 0, 134.0f)) {
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 2;
            func_09D1F3D0_em02(p);
        }
        break;
    case 4:
        if (func_09D1F3D0_em02(p) != 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0xA, 0, 0);
            q->unk18 = 0;
        }
        break;
    case 5:
        func_09D1F000_em02(p, 1);
        p->unk204 += 10.0f;
        if (p->unk204 >= 500000.0f) {
            p->unk1D5 += 1;
        }
        break;
    }
}
