/* unit_09AEEB70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEEB70_lobby_task.
 */
#include "unk_net.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

void func_09AEEB70_lobby_task(Unk09B23B10 *arg0, s32 ptr, s32 size) {
    *(s32 *)&arg0->unk34 = ptr;
    arg0->unk38 = size;
}
