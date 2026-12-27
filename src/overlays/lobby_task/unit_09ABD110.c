/* unit_09ABD110: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD110_lobby_task.
 */
#include "unk_classes.h"
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

void func_09ABD110_lobby_task(Unk089BB034 *self, s32 id, s32 a2, s32 a3, s32 i) {
    if (self->unk324[i] != id) {
        self->unk324[i] = id;
        self->unk334[i] = a2 / 2;
        self->unk32C[i] = a3;
        self->unk48C[i] = 0;
    }
}
