/* unit_09B1CF18: 0x09B1CF18-0x09B1CF20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CF18_game_task, a tail call
 * to func_09B1D168_game_task with its arguments unchanged.
 */
#include "unk_objects.h"

extern void func_09B1D168_game_task(Unk09AC46B0 *arg0);

void func_09B1CF18_game_task(Unk09AC46B0 *arg0) {
    func_09B1D168_game_task(arg0);
}
