/* unit_09AB3B48: 0x09AB3B48-0x09AB3B84, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3B48_game_task.
 */
#include "unk_monsters.h"

/* func_09AB3B48_game_task (game_task.ovl, ULES01213) */
typedef int s32;

void func_09AB3B48_game_task(Unk09C121B0 *obj, Unk09AB38F0_1 *value) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (obj->unk188[i] == value) {
            obj->unk188[i] = 0;
            obj->unk20A -= 1;
        }
    }
}
