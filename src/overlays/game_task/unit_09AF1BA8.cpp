/* unit_09AF1BA8: 0x09AF1BA8-0x09AF1C24, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): two functions, func_09AF1BA8_game_task (virtual tail
 * call at vtable +0x88) and func_09AF1BC8_game_task (destructor).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

void Unk089BC26C::func_09AF1BA8_game_task() {
    this->vfunc_88(0, 7, 4);
}

Unk089BC26C::~Unk089BC26C() {
}
