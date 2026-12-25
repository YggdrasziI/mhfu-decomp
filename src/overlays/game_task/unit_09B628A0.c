/* unit_09B628A0: func_09B628A0_game_task, overlay game_task.ovl (ULES01213)
 * Clears the byte at +0x7FC. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

void func_09B628A0_game_task(Unk09AC46B0 *p) {
    *((char *)p + 0x7FC) = 0;
}
