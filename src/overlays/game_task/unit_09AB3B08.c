/* unit_09AB3B08: 0x09AB3B08-0x09AB3B44, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3B08_game_task.
 */
#include "unk_monsters.h"

/* func_09AB3B08_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;

void func_09AB3B08_game_task(Unk09C121B0 *self, s32 value) {
    s32 i;
    char *p;

    for (i = 0, p = (char *)self; i < 32; i++) {
        if (*(s32 *)(p + 0x108) == value) {
            *(s32 *)(p + 0x108) = 0;
            (self->unk209)--;
        }
        p += 4;
    }
}
