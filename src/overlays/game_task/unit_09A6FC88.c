/* unit_09A6FC88: 0x09A6FC88-0x09A6FCE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FC88_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_09A6FCE0_game_task(UnkObj_A *p);

u8 func_09A6FC88_game_task(Unk09A652A0 *p)
{
    u16 *q = ((u16 *)p->unk554);

    if (q != 0) {
        if ((q[1] == 0x1F || q[1] == 0x20) && func_09A6FCE0_game_task((UnkObj_A *)p) == 0) {
            return 1;
        }
    }
    return 0;
}
