/* unit_09D1DD98: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD98_em33.
 * Same code as func_09D1BD88_em33 (src/overlays/em33/unit_09D1BD88.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1DD98_em33 (em33.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
void func_09D1DD98_em33(Unk089BB894 *p);
}

void func_09D1DD98_em33(Unk089BB894 *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        func_09AC5228(p, 0x2B, 0, 0);
        p->unk410 &= ~2;
        break;
    case 1:
        if (p->unk637 != 0) {
            if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
                if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                    func_09AC5228(p, 0x2D, 0, 0);
                    p->unk1D5 += 1;
                }
            }
        } else {
            p->unk414 -= 1;
            if (p->unk414 <= 0) {
                if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                    func_09AC5228(p, 0x2D, 0, 0);
                    p->unk1D5 += 1;
                }
            }
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
