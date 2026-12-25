/* unit_09D30F78: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30F78_em75.
 * Same code as func_09B171D0_game_task (src/overlays/game_task/unit_09B171D0.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D30F78_em75 (em75.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D26158_em75(Unk089BB69C *, s16, s32);
void func_09D30F78_em75(Unk089BB69C *o);
}

void func_09D30F78_em75(Unk089BB69C *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        func_09AC5228(o, 0x59, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}
