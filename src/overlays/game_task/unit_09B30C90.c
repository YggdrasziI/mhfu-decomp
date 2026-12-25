/* unit_09B30C90: 0x09B30C90-0x09B30C98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B30C90_game_task.
 */
#include "unk_objects.h"

/* func_09B30C90_game_task (game_task.ovl, ULES01213): tail call to
 * func_09B306D8_game_task with the same argument.
 */
extern void func_09B306D8_game_task(Unk09AC46B0 *self);

void func_09B30C90_game_task(Unk09AC46B0 *self) {
    func_09B306D8_game_task(self);
}
