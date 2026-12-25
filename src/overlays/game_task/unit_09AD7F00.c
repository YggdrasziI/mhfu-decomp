/* unit_09AD7F00: 0x09AD7F00-0x09AD7F48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7F00_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AD7F00_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

s32 func_09AD7F00_game_task(Unk09AC46B0 *p) {
    if (p->unk57B == 0) {
        if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
            p->unk57B = 1;
            return 1;
        }
    }
    return 0;
}
