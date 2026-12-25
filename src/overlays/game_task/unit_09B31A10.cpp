/* unit_09B31A10: 0x09B31A10-0x09B31A40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31A10_game_task.
 */

/* func_09B31A10_game_task (game_task.ovl, ULES01213): sets a few fields of
 * the object, then tail-calls its virtual function at vtable offset 0x88.
 * Obj is a placeholder class.
 */
#include "unk_objects.h"

#pragma exceptions off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" void func_09B31A10_game_task(Unk09AC46B0 *self, s32 a1, s32 a2) {
    self->unk4B0 = 1.0f;
    self->unk280 = 0;
    self->unk5F7 = 0;
    self->unk4B5 = 1;
    self->vfunc_88(0, 1, 0);
}
