/* unit_09B5D770: 0x09B5D770-0x09B5D7F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D770_game_task.
 */
#include "unk_objects.h"

/* func_09B5D770_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);
void func_09B5D770_game_task(Unk09AC46B0 *self);
}

void func_09B5D770_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk280 = 0;
        func_09AC5228_game_task(self, 7, 6, 0);
        func_08865CEC(self, 0);
        break;
    case 1:
        if (self->unk3F4 >= 0xF0) {
            func_09B5D6B0_game_task(self);
        }
        break;
    }
}
