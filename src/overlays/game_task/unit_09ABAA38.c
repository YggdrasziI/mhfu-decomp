/* unit_09ABAA38: 0x09ABAA38-0x09ABAA90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABAA38_game_task.
 */
#include "unk_objects.h"

/* func_09ABAA38_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

u8 *func_09ABAA38_game_task(Unk09AC46B0 *self, u8 *p) {
    u8 idx = p[0];
    self->unk51E = p[1];
    if (self->unk520 == 1) {
        self->unk4F4 = p + 2;
    }
    self->unk520 = 2;
    return self->unk4C8->unk3C[idx][self->unk51E];
}
