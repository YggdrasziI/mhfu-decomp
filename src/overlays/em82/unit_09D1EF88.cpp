/* unit_09D1EF88: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EF88_em82.
 * Same code as func_09D21308_em14 (src/overlays/em14/unit_09D21308.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1EF88_em82 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1D140_em82(Unk089BB5A0 *);
void func_09D1EF88_em82(Unk089BB5A0 *p);
}

void func_09D1EF88_em82(Unk089BB5A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 104, 0, 0);
        break;
    case 1:
        if (p->unk637 != 0) {
            if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
                p->unk1D5 += 1;
                func_09D1D140_em82(p);
            }
        } else {
            p->unk414 -= 1;
            if (p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09D1D140_em82(p);
            }
        }
        break;
    }
}
