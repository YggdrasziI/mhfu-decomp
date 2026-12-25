/* func_09AE2890_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);
void func_09AE2890_game_task(Unk09AC46B0 *self);
}

void func_09AE2890_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk280 = 0;
        func_09AC5228_game_task(self, 0x47, 0, 0);
        func_09ABAEF0_game_task(self);
        break;
    case 1:
        if (--self->unk414 <= 0) {
            (self->unk1D5)++;
            func_09AC5228_game_task(self, 0x48, 0, 0);
            self->unk1F4 += 0x8000;
        }
        break;
    case 2:
        if ((u8) ((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AE0AD0_game_task(self);
        }
        break;
    }
}
