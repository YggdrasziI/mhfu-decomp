/* unit_09AF42F8: 0x09AF42F8-0x09AF4340, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF42F8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF42F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
s32 func_09AF42F8_game_task(Unk089BC368 *self);
}

s32 func_09AF42F8_game_task(Unk089BC368 *self) {
    Unk089BC368_790 *p = &self->unk790;
    if (self->unk280 != 0 || (unsigned int)(self->unk298 - 4) < 3) {
        return -1;
    }
    if (self->unk3F8 != 0) {
        return -2;
    }
    return (u16)p->unk4E != 0;
}
