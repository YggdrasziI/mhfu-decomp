/* unit_09B31D00: 0x09B31D00-0x09B31D38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31D00_game_task.
 */
#include "unk_objects.h"

/* func_09B31D00_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

u8 func_09B31D00_game_task(UnkObj_A *p) {
    u8 k = p->unk1E8;

    if (k == 0x34 || k == 0x55 || k == 0x3E) {
        return 1;
    }
    return 0;
}
