/* unit_09AD87E8: 0x09AD87E8-0x09AD8848, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD87E8_game_task.
 */
#include "unk_objects.h"

/* func_09AD87E8_game_task (game_task.ovl, ULES01213) */
typedef unsigned int u32;
typedef short s16;
typedef float f32;

extern "C" {
extern f32 func_09AC9180_game_task(UnkObj_A *self);
extern f32 func_09AC9218_game_task(UnkObj_A *self);
void func_09AD87E8_game_task(Unk09AC46B0 *self);
}

void func_09AD87E8_game_task(Unk09AC46B0 *self) {
    self->unk56C = 0;
    self->unk638 &= ~0x20;
    self->unk638 &= ~0x400;
    self->unk380 = func_09AC9180_game_task(self);
    self->unk384 = func_09AC9218_game_task(self);
    self->unk56E = 0;
    self->unk4B0 = 1.0f;
}
