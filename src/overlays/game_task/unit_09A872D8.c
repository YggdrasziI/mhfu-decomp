/* unit_09A872D8: 0x09A872D8-0x09A87328, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A872D8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

u8 func_09A872D8_game_task(Unk089BB330 *a0)
{
    Unk089BB330 *p = a0->unk1214;
    u8 ret = 0;
    if (p->unk280 == 2) {
        ret = 1;
    }
    if (p->unk298 == 0) {
        if (p->unk299 == 0x1B || p->unk299 == 0x3A) {
            ret = 1;
        }
    }
    return ret;
}
