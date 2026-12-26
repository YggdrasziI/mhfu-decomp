/* unit_09AFFAD0: 0x09AFFAD0-0x09AFFB98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFFAD0_game_task.
 */
#include "unk_objects.h"

/* func_09AFFAD0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09AFFAD0_game_task(Unk09AC46B0 *self);
}

void func_09AFFAD0_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk414 = 0;
        if (self->unk324[0] != 0x3EA) {
            func_09AC5228_game_task(self, 2, 0, 0);
        }
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AC5228_game_task(self, 7, 0, 0);
            self->unk1D5 += 1;
            self->unk414 = 0;
        }
        break;
    case 2:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B049F0_game_task(self);
        }
        break;
    }
}
