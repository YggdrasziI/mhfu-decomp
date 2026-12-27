/* unit_09ACCFA0: 0x09ACCFA0-0x09ACCFF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACCFA0_game_task.
 */

/* func_09ACCFA0_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;

s8 func_09ACCFA0_game_task(Unk09AC46B0 *p, s32 idx) {
    u16 *q = &p->unk698[idx];
    u16 base = *q;
    s32 cur = p->unk1F4;
    s32 i;

    for (i = 0; i < 4; i++) {
        u16 a = (&p->unk6A0)[i];
        if ((u16)(base + a - cur) <= a * 2) {
            return i;
        }
    }
    return i;
}
