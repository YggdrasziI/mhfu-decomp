/* unit_09AC1D88: 0x09AC1D88-0x09AC1DC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1D88_game_task.
 */
#include "unk_objects.h"

/* func_09AC1D88_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

char *func_09AC1D88_game_task(Unk09AC46B0 *p, char *v)
{
    char *q = ((char *)p->unk5C4);

    p->unk506 = 1;
    p->unk508 = 0;
    if (q == 0) {
        p->unk504 = 0xFF;
    } else {
        p->unk504 = *(u8 *)(q + 0x542);
    }
    p->unk511 = p->unk504;
    return v;
}
