/* unit_09AC9AC8: 0x09AC9AC8-0x09AC9B08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9AC8_game_task.
 */

/* func_09AC9AC8_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09AC9AC8_game_task(Unk09AC46B0 *p, u8 v)
{
    if (v != 2) {
        switch (v) {
        case 1:
            p->unk6DE = v;
            break;
        }
    } else if (p->unk6DE != 1) {
        p->unk6DE = v;
    }
}
