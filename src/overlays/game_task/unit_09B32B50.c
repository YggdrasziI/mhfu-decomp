/* unit_09B32B50: 0x09B32B50-0x09B32C08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32B50_game_task.
 */
#include "unk_objects.h"

/* func_09B32B50_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern u8 func_09B32938_game_task(Unk09AC46B0 *self);
extern u8 func_09B32A68_game_task(Unk09AC46B0 *self);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);

u8 func_09B32B50_game_task(Unk09AC46B0 *self) {
    char *s = self->unk790;
    u8 r = 0;

    if (*(u8 *)((char *)self + 0x7D9) != 0) {
        r |= func_09B32938_game_task(self);
    }
    if (*(u8 *)(s + 0x4A) != 0) {
        r |= func_09B32A68_game_task(self);
    }
    *(s16 *)(s + 0x46) += (s16)self->unk80.unk10[0].unk4;
    if (self->unk280 == 2) {
        *(s32 *)(s + 0x10) = 0;
        *(s32 *)(s + 0x14) = self->unk1F4;
        *(s32 *)(s + 0x18) = 0;
        func_09AC8DE0_game_task((UnkObj_A *)self, (s32 *)(s + 0x10));
    }
    return r;
}
