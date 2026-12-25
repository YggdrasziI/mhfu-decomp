/* unit_09ABDAB8: 0x09ABDAB8-0x09ABDAD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABDAB8_game_task.
 */
#include "unk_objects.h"

/* func_09ABDAB8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

s32 func_09ABDAB8_game_task(Unk09AC46B0 *a0, u8 idx)
{
    char *p = *(char **)&a0->unk4C8;
    return (*(s32 **)(p + 0x18))[idx];
}
