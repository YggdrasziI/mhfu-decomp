/* unit_09AF7088: 0x09AF7088-0x09AF7150, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7088_game_task.
 */
#include "unk_objects.h"

/* func_09AF7088_game_task (game_task.ovl, ULES01213): three-state step on
 * the byte at 0x1D5: state 0 advances, plays 0x1F and calls two helpers;
 * state 1 counts 0x414 down then advances and plays 0x3F; state 2 calls
 * func_09AF4288_game_task unless bit 0 of the halfword at 0xBC is set.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AD0F70_game_task(UnkObj_A *, u8, u8);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AF4288_game_task(Unk09AC46B0 *);

void func_09AF7088_game_task(Unk09AC46B0 *self) {
    u8 st = self->unk1D5;

    switch (st) {
    case 0:
        self->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)self, 0x1F, 0, 0);
        func_09AD0F70_game_task((UnkObj_A *)self, 0, 0x90);
        func_09ABAEF0_game_task((UnkObj_A *)self);
        break;
    case 1:
        if (--self->unk414 <= 0) {
            (self->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)self, 0x3F, 0, 0);
        }
        break;
    case 2:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)self);
        }
        break;
    }
}
