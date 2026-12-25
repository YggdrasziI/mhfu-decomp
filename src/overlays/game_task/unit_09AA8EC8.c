/* unit_09AA8EC8: 0x09AA8EC8-0x09AA8F10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA8EC8_game_task.
 */
#include "unk_objects.h"

/* func_09AA8EC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

s32 func_09AA8EC8_game_task(Unk09A652A0 *p) {
    u8 a = p->unk566;

    if (a != 0) {
        if (a != p->unk68A) {
            s32 f = p->unk111C;

            if ((s32)((f & 1) != 0) == 0) {
                p->unk111C = f | 1;
                return 1;
            }
        }
        return 0xFF;
    }
    return 0;
}
