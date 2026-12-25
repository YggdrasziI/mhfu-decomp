/* unit_09AF1728: 0x09AF1728-0x09AF17F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1728_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern f32 func_09AD84C0_game_task(UnkObj_A *self);

/* func_09AF1728_game_task (game_task.ovl, ULES01213) */
void func_09AF1728_game_task(Unk09AC46B0 *self, u8 arg1) {
    char *p;
    s16 cur;

    self->unk790[15] = arg1;
    p = self->unk790;
    if (*(u8 *)&self->unk790[15] == 1) {
        cur = self->unk2E4;
        if (cur <= (s16)(self->unk41E * func_09AD84C0_game_task((UnkObj_A *)self))) {
            *(u8 *)(p + 0xF) = 2;
        }
    }
    if (*(u8 *)(p + 0xF) == 3) {
        cur = self->unk2E4;
        if (cur > (s16)(self->unk41E * func_09AD84C0_game_task((UnkObj_A *)self))) {
            *(u8 *)(p + 0xF) = 0;
        }
    }
}
