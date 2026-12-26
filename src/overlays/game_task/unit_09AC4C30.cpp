/* unit_09AC4C30: func_09AC4C30_game_task, overlay game_task.ovl (ULES01213)
 * Sets bit 2 of the word at +0x4, then stores a real pointer to member at
 * +0x3FC when __ptmf_test accepts it. Its constant {0, -1, &C::m} (12 bytes
 * at 0x09BCF180, splat's D_09BCF180_game_task / D_09BCF188_game_task) is the
 * unit's .data; m is func_09AC49D8_game_task.
 * offsets are raw; bounds are a hypothesis.
 */

#include "unk_objects.h"

extern "C" void func_09AC4C30_game_task(Unk09AC46B0 *p) {
    p->unk4 |= 4;
    void (Unk09AC46B0::*f)() = &Unk09AC46B0::func_09AC49D8_game_task;
    if (f) {
        p->unk3FC = (void (UnkObj_A::*)())f;
    }
}
