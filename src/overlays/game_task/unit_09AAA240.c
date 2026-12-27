/* unit_09AAA240: 0x09AAA240-0x09AAA290, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAA240_game_task.
 */
#include "unk_objects.h"

/* func_09AAA240_game_task (game_task.ovl, ULES01213) */
typedef short s16;

void func_09AAA240_game_task(Unk09A652A0 *p, s16 d)
{
    p->unk680 += d;
    if (d >= 0) {
        if (p->unk680 >= 0x2000) {
            p->unk680 = 0x2000;
        }
    } else {
        if (p->unk680 <= -0x2000) {
            p->unk680 = -0x2000;
        }
    }
}
