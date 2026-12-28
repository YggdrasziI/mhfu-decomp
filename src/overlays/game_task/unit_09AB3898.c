/* unit_09AB3898: 0x09AB3898-0x09AB38EC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3898_game_task.
 */

/* func_09AB3898_game_task (game_task.ovl, ULES01213) */
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef signed char s8;

void func_09AB3898_game_task(Unk09C121B0 *self) {
    s32 i;
    Unk09AB38F0_1 *e;

    for (i = 0; i < 32; i++) {
        e = self->unk188[i];
        if (e != 0) {
            if (--e->unk1A <= 0) {
                self->unk188[i] = 0;
                self->unk20A--;
            }
        }
    }
}
