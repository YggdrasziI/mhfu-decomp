/* unit_09ABD158: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD158_lobby_task.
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

void func_09ABD158_lobby_task(Unk089BB034 *self, s32 id, s32 frames, s32 loop, s32 slot) {
    self->unk324[slot] = id;
    self->unk334[slot] = frames / 2;
    self->unk32C[slot] = loop;
    (self->unk48C)[slot] = 0;
}
