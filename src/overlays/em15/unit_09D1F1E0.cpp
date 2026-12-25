/* unit_09D1F1E0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F1E0_em15.
 * Same code as func_09B1FA28_game_task (src/overlays/game_task/unit_09B1FA28.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1F1E0_em15 (em15.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
void func_09D1F1E0_em15(Unk089BBC84 *o);
}

void func_09D1F1E0_em15(Unk089BBC84 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 1, 0, 0);
        o->unk414 = 30;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09D1EBE8_em15(o);
        }
        break;
    }
}
