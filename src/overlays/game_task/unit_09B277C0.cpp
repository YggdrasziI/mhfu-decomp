/* unit_09B277C0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B277C0_game_task.
 */
#include "unk_objects.h"

/* func_09B277C0_game_task: sets the float at 0x4B0 to 1.0, updates the flag
 * word at 0x410 and a few state bytes, then tail-calls the virtual method
 * at vtable offset 0x88.
 */
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" void func_09B277C0_game_task(Unk09AC46B0 *self) {
    self->unk4B0 = 1.0f;
    self->unk410 &= ~2;
    self->unk4B5 = 1;
    self->unk613 = 1;
    self->unk410 |= 1;
    self->vfunc_88(2, 3, 0);
}
