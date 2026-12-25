/* unit_09ABA340: 0x09ABA340-0x09ABA3B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA340_game_task.
 */
#include "unk_objects.h"

/* func_09ABA340_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_09ABA340_game_task(Unk09AC46B0 *p, s32 a1) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (*(u8 *)((char *)p + 0x503) & (1 << i)) {
            p->unk504 = i;
            p->unk511 = p->unk504;
        }
    }
    p->unk506 = 1;
    p->unk508 = 0;
    if (p->unk6DB) {
        p->unk512 = 2;
    }
    p->unk4C1 &= 0xEE;
    return a1;
}
