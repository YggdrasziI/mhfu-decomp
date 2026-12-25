/* unit_09D1F028: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F028_em59.
 * Same code as func_09AE9E08_game_task (src/overlays/game_task/unit_09AE9E08.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1F028_em59 (em59.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(Unk089BF0D8 *p);
void func_09D1F028_em59(Unk089BF0D8 *p);
}

void func_09D1F028_em59(Unk089BF0D8 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        func_09AC5228(p, 0x46, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
