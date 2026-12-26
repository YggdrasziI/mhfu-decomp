/* unit_09B4E740: 0x09B4E740-0x09B4E768, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E740_game_task.
 */
#include "unk_kinds.h"

/* func_09B4E740_game_task: clears +0x7CB, sets +0x4B5 to 1, +0x280 to 0, then
 * tail-calls the virtual method at vtable +0x88 with (0, 1, 0). C++ for the
 * virtual call. */

#pragma exceptions off

extern "C" {
void func_09B4E740_game_task(Unk089BCD40 *obj) {
    obj->unk790.unk3B = 0;
    obj->unk4B5 = 1;
    obj->unk280 = 0;
    obj->vfunc_88(0, 1, 0);
}
}
