/* unit_09D22558: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22558_em82.
 * Same code as func_09B32B50_game_task (src/overlays/game_task/unit_09B32B50.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22558_em82 (em82.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_09D22610_em82(Unk089BB5A0 *self);
extern u8 func_09D22740_em82(Unk089BB5A0 *self);
extern void func_09AC8DE0(UnkObj_A *, s32 *);
u8 func_09D22558_em82(Unk089BB5A0 *self);
}

u8 func_09D22558_em82(Unk089BB5A0 *self) {
    Unk089BB5A0_790 *s = &self->unk790;
    u8 r = 0;

    if (self->unk790.unk59 != 0) {
        r |= func_09D22610_em82(self);
    }
    if (s->unk5A != 0) {
        r |= func_09D22740_em82(self);
    }
    s->unk5C += (s16)self->unk80.unk10[0].unk4;
    if (self->unk280 == 2) {
        s->unk10 = 0;
        s->unk14 = self->unk1F4;
        s->unk18 = 0;
        func_09AC8DE0((UnkObj_A *)self, &s->unk10);
    }
    return r;
}
