/* unit_09B11F80: 0x09B11F80-0x09B12058, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11F80_game_task.
 */
#include "unk_objects.h"

/* func_09B11F80_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_09B11D98_game_task(Unk09AC46B0 *self);
extern u8 func_09B11DA0_game_task(Unk09AC46B0 *self, char *sub);
extern u8 func_09B11E90_game_task(Unk09AC46B0 *self, char *sub);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);

u8 func_09B11F80_game_task(Unk09AC46B0 *self) {
    char *sub = self->unk790;
    u8 r = 0;

    if (*(u8 *)((char *)self + 0x7D0)) {
        r = func_09B11D98_game_task(self);
    }
    if (*(u8 *)(sub + 0x41)) {
        r |= func_09B11DA0_game_task(self, sub);
    }
    if (*(u8 *)(sub + 0x42)) {
        r |= func_09B11E90_game_task(self, sub);
    }
    *(s16 *)(sub + 0x44) += (s16)self->unk80.unk10[0].unk4;
    if (self->unk280 == 2) {
        *(s32 *)(sub + 0x30) = 0;
        *(s32 *)(sub + 0x34) = self->unk1F4;
        *(s32 *)(sub + 0x38) = 0;
        func_09AC8DE0_game_task((UnkObj_A *)self, sub + 0x30);
    }
    return r;
}
