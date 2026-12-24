/* unit_09ABD158: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD158_lobby_task.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09ABD158_lobby_task(UnkObj_A *self, s32 id, s32 frames, s32 loop, s32 slot) {
    ((u16 *)&self->unk324)[slot] = id;
    ((s16 *)&self->unk334)[slot] = frames / 2;
    ((u16 *)&self->unk32C)[slot] = loop;
    ((u8 *)((char *)self + 0x48C))[slot] = 0;
}
