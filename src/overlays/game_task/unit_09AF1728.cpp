/* unit_09AF1728: 0x09AF1728-0x09AF17F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1728_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 func_09AD84C0_game_task(UnkObj_A *self);
void func_09AF1728_game_task(Unk089BC26C *self, u8 arg1);
}

/* func_09AF1728_game_task (game_task.ovl, ULES01213) */
void func_09AF1728_game_task(Unk089BC26C *self, u8 arg1) {
    Unk089BC26C_790 *p;
    s16 cur;

    self->unk790.unkF = arg1;
    p = &self->unk790;
    if (self->unk790.unkF == 1) {
        cur = self->unk2E4;
        if (cur <= (s16)(self->unk41E * func_09AD84C0_game_task((UnkObj_A *)self))) {
            p->unkF = 2;
        }
    }
    if (p->unkF == 3) {
        cur = self->unk2E4;
        if (cur > (s16)(self->unk41E * func_09AD84C0_game_task((UnkObj_A *)self))) {
            p->unkF = 0;
        }
    }
}
