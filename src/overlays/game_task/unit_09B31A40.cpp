/* unit_09B31A40: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B31A40_game_task.
 */
#include "unk_objects.h"

/* func_09B31A40_game_task: sets a float, flag bytes and a halfword of the
 * object, then tail-calls its virtual method at vtable offset 0x88.
 * Names are hypotheses read from the code.
 */
#pragma exceptions off
typedef int s32;
typedef short s16;

extern "C" void func_09B31A40_game_task(Unk09AC46B0 *self) {
    self->unk4B0 = 1.0f;
    self->unk280 = 0;
    self->unk613 = 1;
    self->unk2BA = 2;
    self->unk5F7 = 0;
    self->unk4B5 = 1;
    self->vfunc_88(2, 3, 0);
}
