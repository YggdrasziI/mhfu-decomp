/* unit_09B11F80: 0x09B11F80-0x09B12058, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11F80_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B11F80_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09B11D98_game_task(Unk09AC46B0 *self);
extern u8 func_09B11DA0_game_task(Unk089BC854 *self, Unk089BC854_790 *sub);
extern u8 func_09B11E90_game_task(Unk089BC854 *self, Unk089BC854_790 *sub);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
u8 func_09B11F80_game_task(Unk089BC854 *self);
}

u8 func_09B11F80_game_task(Unk089BC854 *self) {
    Unk089BC854_790 *sub = &self->unk790;
    u8 r = 0;

    if (self->unk790.unk40) {
        r = func_09B11D98_game_task(self);
    }
    if (sub->unk41) {
        r |= func_09B11DA0_game_task(self, sub);
    }
    if (sub->unk42) {
        r |= func_09B11E90_game_task(self, sub);
    }
    sub->unk44 += (s16)self->unk80.unk10[0].unk4;
    if (self->unk280 == 2) {
        sub->unk30 = 0;
        sub->unk34 = self->unk1F4;
        sub->unk38 = 0;
        func_09AC8DE0_game_task((UnkObj_A *)self, (char *)&sub->unk30);
    }
    return r;
}
