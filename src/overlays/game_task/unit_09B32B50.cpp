/* unit_09B32B50: 0x09B32B50-0x09B32C08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32B50_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B32B50_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_09B32938_game_task(Unk089BCC44 *self);
extern u8 func_09B32A68_game_task(Unk089BCC44 *self);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);
u8 func_09B32B50_game_task(Unk089BCC44 *self);
}

u8 func_09B32B50_game_task(Unk089BCC44 *self) {
    Unk089BCC44_790 *s = &self->unk790;
    u8 r = 0;

    if (self->unk790.unk49 != 0) {
        r |= func_09B32938_game_task(self);
    }
    if (s->unk4A != 0) {
        r |= func_09B32A68_game_task(self);
    }
    s->unk46 += (s16)self->unk80.unk10[0].unk4;
    if (self->unk280 == 2) {
        s->unk10 = 0;
        s->unk14 = self->unk1F4;
        s->unk18 = 0;
        func_09AC8DE0_game_task((UnkObj_A *)self, &s->unk10);
    }
    return r;
}
