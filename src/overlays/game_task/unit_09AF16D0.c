/* unit_09AF16D0: 0x09AF16D0-0x09AF1728, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF16D0_game_task.
 */
#include "unk_objects.h"

/* func_09AF16D0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;

extern void func_09AF13B8_game_task(Unk09AC46B0 *arg0, s32 arg1);
extern void func_09AF1220_game_task(Unk09AC46B0 *arg0, s32 arg1);

void func_09AF16D0_game_task(Unk09AC46B0 *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_09AF13B8_game_task(arg0, i);
        func_09AF1220_game_task(arg0, i);
    }
}
