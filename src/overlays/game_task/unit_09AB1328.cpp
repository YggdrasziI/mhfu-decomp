/* unit_09AB1328: 0x09AB1328-0x09AB1398, overlay game_task.ovl (ULES01213)
 * Calls func_09AB1398_game_task, then sets the pointer to member at +0x1214 to it.
 *
 * Bounds (hypothesis): one function, func_09AB1328_game_task.
 */
#include "unk_monsters.h"

typedef void (Unk09C121B0::*PMF)();

void Unk09C121B0::func_09AB1328_game_task() {
    this->func_09AB1398_game_task();
    PMF pm = &Unk09C121B0::func_09AB1398_game_task;

    if (pm) {
        this->unk1214 = pm;
    }
}
