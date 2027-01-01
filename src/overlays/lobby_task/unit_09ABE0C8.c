/* unit_09ABE0C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE0C8_lobby_task.
 */

#include "unk_objects.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern s32 func_09ABE8F0_lobby_task(UnkObj_A *, s32);
extern void func_09ABDE50_lobby_task(UnkObj_A *, s32, Vec *);

void func_09ABE0C8_lobby_task(UnkObj_A *self, s32 id, f32 frame) {
    if (func_08864348((UnkObj_A_80 *)((char *)&self->unk80), 0, frame)) {
        id = func_09ABE8F0_lobby_task(self, id);
        func_09ABDE50_lobby_task(self, id, &self->unk200);
    }
}
