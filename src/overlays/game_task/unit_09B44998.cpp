/* unit_09B44998: 0x09B44998-0x09B44A38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B44998_game_task.
 */
#include "unk_objects.h"

/* func_09B44998_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" u8 func_09AD8338_game_task(UnkObj_A *);

extern "C" bool func_09B44998_game_task(char *p) {
    u8 k = *(u8 *)(p + 0x1E8);
    if (k == 0x34 || k == 0x55) {
        if ((s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0) {
            if (k == 0x34) {
                if (func_09AD8338_game_task((UnkObj_A *)p) == 1) {
                    return !((*(u16 *)(p + 0x322) & 3) != 0);
                }
            } else if (*(u16 *)(p + 0x322) & 1) {
                return 1;
            }
        }
    }
    return 0;
}
