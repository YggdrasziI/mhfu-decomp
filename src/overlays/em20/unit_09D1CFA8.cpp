/* unit_09D1CFA8: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CFA8_em20.
 * Same code as func_09B1F510_game_task (src/overlays/game_task/unit_09B1F510.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1C5D0_em20(Unk089BBA8C *);
void func_09D1CFA8_em20(Unk089BBA8C *p);
}

void func_09D1CFA8_em20(Unk089BBA8C *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (p->unk322 & 1) {
            func_09AC5228(p, 0x50, 0, 0);
        } else {
            func_09AC5228(p, 0x51, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
