/* unit_09ABD368: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD368_lobby_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
void func_09ABD368_lobby_task(Unk09AC46B0 *self, s32 frames);
}

void func_09ABD368_lobby_task(Unk09AC46B0 *self, s32 frames) {
    self->unk4D0 = frames;
    *(f32 *)&self->unk4C0 = (*(f32 *)&self->unk4A0 - self->unk200.x) / frames;
    *(f32 *)&self->unk4C4 = (*(f32 *)&self->unk4A4 - self->unk200.y) / frames;
    self->unk4C8 = (*(f32 *)&self->unk4A8 - self->unk200.z) / frames;
}
