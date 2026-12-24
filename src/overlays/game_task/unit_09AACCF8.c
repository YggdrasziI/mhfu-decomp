/* unit_09AACCF8: 0x09AACCF8-0x09AACDA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACCF8_game_task.
 */
#include "unk_objects.h"

/* func_09AACCF8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 func_088D6A1C(UnkObj_A *, u8);

s16 func_09AACCF8_game_task(char *arg0, s16 arg1) {
    if (func_088D6A1C((UnkObj_A *)arg0, 0xA6) == 1) {
        arg1 = 1.5f * arg1;
    } else if (func_088D6A1C((UnkObj_A *)arg0, 0xA7) == 1) {
        arg1 = (arg1 * 2) / 3;
    }
    return arg1;
}
