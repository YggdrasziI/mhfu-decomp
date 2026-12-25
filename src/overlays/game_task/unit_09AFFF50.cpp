/* unit_09AFFF50: 0x09AFFF50-0x09AFFFC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFFF50_game_task.
 */
#include "unk_objects.h"

/* func_09AFFF50_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09AFFF50_game_task(Unk09AC46B0 *self);
}

void func_09AFFF50_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        func_09AC5228_game_task(self, 0x1E, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 += 1;
            func_09B049F0_game_task(self);
        }
        break;
    }
}
