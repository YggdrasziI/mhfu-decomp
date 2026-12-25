/* unit_09B52158: 0x09B52158-0x09B52190, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52158_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B52158_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {
s32 func_09B52158_game_task(UnkObj_A *self);
}

s32 func_09B52158_game_task(UnkObj_A *self) {
    Unk089BCE3C_790 *p = &((Unk089BCE3C *)self)->unk790;

    if (self->unk280 != 0 || (u32)(self->unk298 - 4) < 3) {
        return -1;
    }
    return (u16)p->unkE != 0;
}
