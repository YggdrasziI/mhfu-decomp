/* unit_09B5D7F0: 0x09B5D7F0-0x09B5D888, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D7F0_game_task.
 */
#include "unk_objects.h"

/* func_09B5D7F0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);
void func_09B5D7F0_game_task(Unk09AC46B0 *self, s32 count);
}

void func_09B5D7F0_game_task(Unk09AC46B0 *self, s32 count) {
    s32 n;

    switch (self->unk1D5) {
    case 0:
        self->unk1D5 = self->unk1D5 + 1;
        self->unk280 = 0;
        self->unk414 = count;
        func_09AC5228_game_task(self, 0xE, 6, 0);
        break;
    case 1:
        func_09AD9B50_game_task(self, 0x200, 0);
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        n = self->unk414 - 1;
        self->unk414 = n;
        if (n <= 0) {
            func_09B5D6B0_game_task(self);
        }
        break;
    }
}
