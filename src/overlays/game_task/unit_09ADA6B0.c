/* unit_09ADA6B0: 0x09ADA6B0-0x09ADA700, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA6B0_game_task.
 */
#include "unk_objects.h"

/* func_09ADA6B0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

s32 func_09ADA6B0_game_task(UnkObj_A *a, u8 *b) {
    if (b[0x1E8] == 12 && (((u8 *)a)[0x1E8] == 0x15 || ((u8 *)a)[0x1E8] == 0x2E) && ((u8 *)a)[0x4B9] == 0) {
        return 1;
    }
    return 0;
}
