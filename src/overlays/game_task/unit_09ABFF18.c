/* unit_09ABFF18: 0x09ABFF18-0x09ABFFB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABFF18_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

/* func_09ABFF18_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

char *func_09ABFF18_game_task(Unk09AC46B0 *self, char *arg1) {
    s8 i;
    s32 found;
    Unk088CE05C *p;

    found = 0;
    for (i = 0; i < 4; i++) {
        p = func_088DCEBC(D_09A4F0C4, i);
        if (p != 0 && ((Unk09A652A0 *)p)->unk1138 != 0) {
            found = 1;
            break;
        }
    }
    if (found) {
        ((char *)self)[0x547] = 1;
    }
    return arg1;
}
