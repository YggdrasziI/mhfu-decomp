/* unit_09AFB8B8: 0x09AFB8B8-0x09AFB9D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFB8B8_game_task.
 */
#include "unk_player.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AFB8B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09AFA0B8_game_task(Unk09AC46B0 *);
extern void func_09AFAAB0_game_task(Unk09AC46B0 *, u8, u16, u16);
void func_09AFB8B8_game_task(Unk089BB4A4 *self);
}

void func_09AFB8B8_game_task(Unk089BB4A4 *self) {
    char *s = (char *)self + 0x7A0;
    Unk09A652A0 *o = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        func_09AC5228_game_task(self, 12, 6, 0);
        *(u8 *)(s + 0x26) = 1;
        func_09AFA0B8_game_task(self);
        break;
    case 1:
        *(u8 *)(s + 0x26) = 1;
        func_09AFA0B8_game_task(self);
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        self->unk1D5 += 1;
        func_09AC5228_game_task(self, 1, 2, 0);
        break;
    case 2:
        *(u8 *)(s + 0x26) = 0;
        func_09AFA0B8_game_task(self);
        if (o->unk552 == 0) {
            func_09AFAAB0_game_task(self, 0, 2, 0);
        }
        break;
    }
}
