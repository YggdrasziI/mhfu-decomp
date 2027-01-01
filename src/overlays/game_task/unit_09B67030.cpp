/* unit_09B67030: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67030_game_task.
 */
/* Calls the pointer to member at +0x34 on the object at +0x30, with the owner
 * as argument, when both are set. */
#include "unk_nodes.h"

extern "C" {

void func_09B67030_game_task(Unk09C18FD0_50A0 *o) {
    if (o->unk30 != 0 && o->unk34) {
        (o->unk30->*o->unk34)(o);
    }
}

}
