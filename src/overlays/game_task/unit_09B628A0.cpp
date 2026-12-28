/* unit_09B628A0: func_09B628A0_game_task, overlay game_task.ovl (ULES01213)
 * Clears the byte at +0x7FC. Bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

extern "C" void func_09B628A0_game_task(Unk089BD130 *p) {
    p->unk790.unk6C = 0;
}
