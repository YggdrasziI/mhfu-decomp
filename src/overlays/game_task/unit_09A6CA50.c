/* unit_09A6CA50: 0x09A6CA50-0x09A6CA90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6CA50_game_task.
 */
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;

s32 func_09A6CA50_game_task(UnkObj_A *a0, u16 a1, u16 a2)
{
    u16 d = (u16)(a1 - a2) + 0x4000;
    if (d <= 0xE39 || d >= 0x71C7) {
        return 1;
    }
    return 0;
}
