/* unit_09AB3AC8: 0x09AB3AC8-0x09AB3B08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3AC8_game_task.
 */
#include "unk_monsters.h"

/* func_09AB3AC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;

void func_09AB3AC8_game_task(Unk09C121B0 *self, s32 value) {
    s32 i;
    char *p;

    for (i = 0, p = (char *)self; i < 32; i++) {
        if (*(s32 *)(p + 0x88) == value) {
            *(s32 *)(p + 0x88) = 0;
            (self->unk208)--;
        }
        p += 4;
    }
}
