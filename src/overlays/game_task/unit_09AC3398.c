/* unit_09AC3398: 0x09AC3398-0x09AC33C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC3398_game_task.
 */
#include "unk_objects.h"

/* func_09AC3398_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

u8 *func_09AC3398_game_task(Unk09AC46B0 *a0, u8 idx)
{
    u8 **tbl = a0->unk4C8->unk28;

    if (tbl == 0) {
        return 0;
    }
    return tbl[idx];
}
