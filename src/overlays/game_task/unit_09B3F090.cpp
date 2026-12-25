/* unit_09B3F090: 0x09B3F090-0x09B3F160, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3F090_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09B3F090_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09AD8638_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
void func_09B3F090_game_task(Unk09AC46B0 *self);
}

void func_09B3F090_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        func_09AD8638_game_task(self);
        self->unk1D5 += 1;
        self->unk5F7 = 0;
        self->unk280 = 0;
        func_09AC5228_game_task(self, 1, 0, 0);
        self->unk638 &= ~0x8000;
        self->unk4B5 = 0;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x14A) == 1) {
            self->unk1D5 += 1;
            self->unk638 |= 0x8000;
            func_09B31A10_game_task(self, 0, 0);
        }
        break;
    }
}
