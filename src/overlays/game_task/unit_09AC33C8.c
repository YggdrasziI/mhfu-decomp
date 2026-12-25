/* unit_09AC33C8: 0x09AC33C8-0x09AC33F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC33C8_game_task.
 */
#include "unk_objects.h"

/* func_09AC33C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

s32 func_09AC33C8_game_task(Unk09AC46B0 *a0, u8 idx) {
    s32 *tbl = *(s32 **)(*(char **)&a0->unk4C8 + 0x20);
    if (tbl == 0) {
        return 0;
    }
    return tbl[idx];
}
