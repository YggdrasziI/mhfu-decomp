/* unit_09ABD2E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD2E0_lobby_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09ABD2E0_lobby_task(UnkObj_A *self) {
    if (self->unk396 != 0) {
        *(u8 *)&self->pad336[6] += self->unk396;
        self->unk396 = 0;
    } else if (*(u8 *)&self->pad336[6] != 0) {
        (*(u8 *)&self->pad336[6])--;
    }
}
