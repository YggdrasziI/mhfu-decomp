/* unit_09B31CC8: 0x09B31CC8-0x09B31D00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31CC8_game_task.
 */
#include "unk_objects.h"

/* func_09B31CC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

u8 func_09B31CC8_game_task(UnkObj_A *p) {
    u8 k = p->unk1E8;

    if (k == 0x33 || k == 0x54 || k == 0x3D) {
        return 1;
    }
    return 0;
}
