/* unit_09B13060: 0x09B13060-0x09B130E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13060_game_task.
 */
#include "unk_objects.h"

/* func_09B13060_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B13060_game_task(Unk09AC46B0 *self, s32 arg1);
}

void func_09B13060_game_task(Unk09AC46B0 *self, s32 arg1) {
    switch (self->unk1D5) {
    case 0:
        self->unk280 = 2;
        self->unk1D5 += 1;
        func_09AC5228_game_task(self, 12, 0, 0);
        func_09ABAEF0_game_task(self);
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0FF38_game_task(self);
        }
        break;
    }
}
