/* unit_09D21010: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21010_em17.
 * Same code as func_09D20A18_em17 (src/overlays/em17/unit_09D20A18.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D21010_em17 (em17.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E7B8_em17(Unk089BBB88 *);
void func_09D21010_em17(Unk089BBB88 *p);
}

void func_09D21010_em17(Unk089BBB88 *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x11, 0, 0);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 150.0f)) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if (p->unk637 != 0) {
            if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
                p->unk1D5 += 1;
                func_09AC5228(p, 0x64, 0, 0);
            }
        } else {
            p->unk414 -= 1;
            if (p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09AC5228(p, 0x64, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
