/* unit_09ABD978: 0x09ABD978-0x09ABD9A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD978_game_task.
 */
#include "unk_objects.h"

/* func_09ABD978_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

u16 *func_09ABD978_game_task(Unk09AC46B0 *p, u8 i)
{
    u16 **t = p->unk4C8->unk14;

    if (t == 0) {
        return 0;
    }
    return t[i];
}
