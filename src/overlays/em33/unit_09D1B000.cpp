/* unit_09D1B000: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B000_em33.
 * Same code as func_09ADC150_game_task (src/overlays/game_task/unit_09ADC150.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1B000_em33 (em33.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
void func_09D1B000_em33(Unk089BB894 *p);
}

void func_09D1B000_em33(Unk089BB894 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228(p, 9, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            p->unk1D5 += 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
