/* unit_09B5D6A8: 0x09B5D6A8-0x09B5D6B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D6A8_game_task.
 */
#include "unk_objects.h"

/* func_09B5D6A8_game_task (game_task.ovl, ULES01213): forwards its
 * argument to func_09B5D5D8_game_task (tail call). */

extern void func_09B5D5D8_game_task(Unk09AC46B0 *);

void func_09B5D6A8_game_task(Unk09AC46B0 *p) {
    func_09B5D5D8_game_task(p);
}
