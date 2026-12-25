/* unit_09AC30F8: 0x09AC30F8-0x09AC3110, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC30F8_game_task.
 */
#include "unk_objects.h"

/* func_09AC30F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

u8 *func_09AC30F8_game_task(Unk09AC46B0 *self, u8 *p) {
    self->unk1F4 = *p << 8;
    return p + 1;
}
