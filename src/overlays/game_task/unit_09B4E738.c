/* unit_09B4E738: 0x09B4E738-0x09B4E740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E738_game_task.
 */
#include "unk_objects.h"

/* func_09B4E738_game_task: tail call to func_09B4E600_game_task(obj). */

void func_09B4E600_game_task(Unk09AC46B0 *obj);

void func_09B4E738_game_task(Unk09AC46B0 *obj) {
    func_09B4E600_game_task(obj);
}
