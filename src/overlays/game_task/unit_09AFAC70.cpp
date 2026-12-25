/* unit_09AFAC70: 0x09AFAC70-0x09AFAE2C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFAC70_game_task.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AFAC70_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09BD8E20_game_task[];

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09AF9DB0_game_task(Unk09AC46B0 *);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09AFAC70_game_task(Unk089BC464 *self);
}

void func_09AFAC70_game_task(Unk089BC464 *self) {
    char *p = (char *)self + 0x7A0;
    Unk09A652A0 *ent = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    s32 t;

    if (func_09AF9DB0_game_task(self) == 1 && ent->unk552 != 0) {
        self->unk790.unk0 = 0;
        func_09AC8630_game_task((UnkObj_A *)self, 0, 3);
        return;
    }
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk414 = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x3C;
        if (self->unk324 != 0x3E9) {
            func_09AC5228_game_task((UnkObj_A *)self, 1, 2, 0);
        }
        *(u8 *)(p + 0x26) = 0;
        break;
    case 1:
        t = self->unk414 - 1;
        self->unk414 = t;
        if (t <= 0) {
            if ((func_088900C4(D_08A631A0, 1) & 7) == 0) {
                self->unk414 = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x3C;
            } else {
                func_09AC5228_game_task((UnkObj_A *)self, D_09BD8E20_game_task[func_088900C4(D_08A631A0, 1) % 3], 2, 0);
                self->unk1D5 += 1;
            }
        }
        break;
    case 2:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 = 0;
        }
        break;
    }
}
