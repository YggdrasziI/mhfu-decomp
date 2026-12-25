/* unit_09B52150: 0x09B52150-0x09B52158, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52150_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09B52150_game_task (game_task.ovl, ULES01213): tail call to
 * func_09B51D70_game_task with the same argument.
 */
extern "C" {
extern void func_09B51D70_game_task(Unk09AC46B0 *o);
}

void Unk089BCE3C::func_09B52150_game_task() {
    func_09B51D70_game_task(this);
}
