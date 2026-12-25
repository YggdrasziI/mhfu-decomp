/* unit_09AB3898: 0x09AB3898-0x09AB38EC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3898_game_task.
 */

/* func_09AB3898_game_task (game_task.ovl, ULES01213) */
#include "unk_monsters.h"

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;

typedef struct Entry {
    char pad0[0x1A];
    s16 timer;
} Entry;

void func_09AB3898_game_task(Unk09C121B0 *self) {
    s32 i;
    Entry *e;

    for (i = 0; i < 32; i++) {
        e = self->unk188[i];
        if (e != 0) {
            if (--e->timer <= 0) {
                self->unk188[i] = 0;
                self->unk20A--;
            }
        }
    }
}
