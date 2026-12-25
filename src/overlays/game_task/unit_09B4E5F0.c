/* unit_09B4E5F0: 0x09B4E5F0-0x09B4E600, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E5F0_game_task.
 */
#include "unk_objects.h"

/* func_09B4E5F0_game_task (game_task.ovl, ULES01213): tail call to
 * func_09ACB940_game_task with the fixed arguments 2 and 6.
 */
typedef int s32;

extern s32 func_09ACB940_game_task(Unk09AC46B0 *, s32, s32, s32);

void func_09B4E5F0_game_task(Unk09AC46B0 *p, s32 a1) {
    func_09ACB940_game_task(p, a1, 2, 6);
}
