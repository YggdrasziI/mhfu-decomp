/* unit_09AC2020: 0x09AC2020-0x09AC2078, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2020_game_task.
 */

/* func_09AC2020_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
u8 *func_09AC2020_game_task(Unk09AC46B0 *obj, u8 *p) {
    s8 i;
    u8 c = *p;
    for (i = 0; i < 4; i++) {
        switch (c) {
        case 0:
            if (!(obj->unk513 & (1 << i))) {
                obj->unk514[i] = 0;
            }
            break;
        }
    }
    return p + 1;
}
