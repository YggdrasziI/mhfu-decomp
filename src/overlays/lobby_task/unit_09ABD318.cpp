/* unit_09ABD318: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD318_lobby_task.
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
void func_09ABD318_lobby_task(Unk09AC46B0 *self);
}

void func_09ABD318_lobby_task(Unk09AC46B0 *self) {
    if (self->unk4D0 != 0) {
        self->unk200.x += *(f32 *)&self->unk4C0;
        self->unk200.y += *(f32 *)&self->unk4C4;
        self->unk200.z += self->unk4C8;
        (self->unk4D0)--;
    }
}
