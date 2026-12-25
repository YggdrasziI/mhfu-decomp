/* unit_09ABA9F8: 0x09ABA9F8-0x09ABAA38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA9F8_game_task.
 */
#include "unk_objects.h"

/* func_09ABA9F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_09ABA9F8_game_task(Unk09AC46B0 *self, u8 *data) {
    self->unk51C = data[0];
    if (self->unk520 == 0) {
        *(u8 **)((char *)self + 0x4E8) = data + 1;
    }
    self->unk520 = 1;
    return ((s32 **)(*(char **)&self->unk4C8))[1][self->unk51C];
}
