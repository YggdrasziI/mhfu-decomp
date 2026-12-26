/* unit_09ABD318: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD318_lobby_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
void func_09ABD318_lobby_task(Unk089BB034 *self);
}

void func_09ABD318_lobby_task(Unk089BB034 *self) {
    if (self->unk4D0 != 0) {
        self->unk200.x += self->unk4C0.x;
        self->unk200.y += self->unk4C0.y;
        self->unk200.z += self->unk4C0.z;
        (self->unk4D0)--;
    }
}
