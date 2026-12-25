/* unit_09B52150: 0x09B52150-0x09B52158, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52150_game_task.
 */
#include "unk_objects.h"

/* func_09B52150_game_task (game_task.ovl, ULES01213): tail call to
 * func_09B51D70_game_task with the same argument.
 */
void func_09B51D70_game_task(Unk09AC46B0 *o);

void func_09B52150_game_task(Unk09AC46B0 *o) {
    func_09B51D70_game_task(o);
}
