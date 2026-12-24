/* unit_09ABD0A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD0A0_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABD110_lobby_task(char *, s32, s32, s32, s32);

void func_09ABD0A0_lobby_task(UnkObj_A *self, s32 id, s32 a2, s32 a3) {
    func_09ABD110_lobby_task((char *)self, id, a2, a3, 0);
    func_09ABD110_lobby_task((char *)self, id + 0x64, a2, a3, 1);
}
