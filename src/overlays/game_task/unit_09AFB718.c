/* unit_09AFB718: 0x09AFB718-0x09AFB8B4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFB718_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09AFB718_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;
extern s32 D_09A4F0C4;

extern char *func_088DCEBC(s32, s32);
extern u16 func_088900C4(char *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AF9DB0_game_task(UnkObj_A *);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);

void func_09AFB718_game_task(UnkObj_A *self) {
    char *sub = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    switch (self->unk1D5) {
    case 0:
        self->unk1D5 = self->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)self, 5, 4, 0);
        self->unk414 = func_088900C4(D_08A631A0, 1) & 0xBF;
        break;
    case 1:
        if (--self->unk414 <= 0) {
            if (func_088900C4(D_08A631A0, 1) & 1) {
                self->unk1D5 = 2;
                self->unk414 = func_088900C4(D_08A631A0, 1) & 0xBF;
                func_09AC5228_game_task((UnkObj_A *)self, 1, 4, 0);
            } else {
                self->unk1D5 = 3;
                func_09AC5228_game_task((UnkObj_A *)self, 6, 4, 0);
            }
        }
        break;
    case 2:
        if (--self->unk414 <= 0) {
            self->unk1D5 = 0;
        }
        break;
    case 3:
        if ((s32)((self->unkBC & 1) != 0) == 0) {
            self->unk1D5 = 0;
        }
        break;
    }
    if (func_09AF9DB0_game_task((UnkObj_A *)self) == 1) {
        if (*(u8 *)(sub + 0x552) != 0) {
            func_09AC8630_game_task((UnkObj_A *)self, 0, 3);
        }
    }
}
