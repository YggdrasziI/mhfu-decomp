/* unit_09AB12D8: func_09AB12D8_game_task, overlay game_task.ovl (ULES01213)
 * Calls the pointer to member function stored at +0x1214 when it is set.
 * Bounds are a hypothesis.
 */

#include "unk_monsters.h"

extern "C" {

void func_09AB12D8_game_task(Unk09C121B0 *arg0) {
    if (arg0->unk1214) {
        (arg0->*arg0->unk1214)();
    }
}
}
