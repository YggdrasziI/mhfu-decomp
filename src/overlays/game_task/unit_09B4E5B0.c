/* unit_09B4E5B0: 0x09B4E5B0-0x09B4E5E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E5B0_game_task.
 */
#include "unk_objects.h"

/* func_09B4E5B0_game_task (game_task.ovl, ULES01213): returns 1 when the
 * byte at 0x298 is not 5 and bit 0x20 of the byte at 0x3B0 is set, else 0.
 */
typedef int s32;
typedef unsigned char u8;

s32 func_09B4E5B0_game_task(Unk09AC46B0 *p) {
    if (p->unk298 != 5 && (p->unk3B0[0] & 0x20)) {
        return 1;
    }
    return 0;
}
