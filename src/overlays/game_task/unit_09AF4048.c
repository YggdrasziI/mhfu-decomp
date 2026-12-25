/* unit_09AF4048: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4048_game_task, a direct
 * tail call to func_09AF3CB0_game_task.
 */
#include "unk_objects.h"

void func_09AF3CB0_game_task(Unk09AC46B0 *);

void func_09AF4048_game_task(Unk09AC46B0 *p) {
    func_09AF3CB0_game_task(p);
}
