/* unit_09A6BF60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BF60_lobby_task.
 */
#include "unk_lobby_parts.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 D_09B030B8_lobby_task[];

s8 func_09A6BF60_lobby_task(Unk09B22D70_DA88 *arg0, u16 arg1) {
    u16 *p = D_09B030B8_lobby_task;
    s32 n = 0;
    s32 i;

    for (i = 0; i < 8; i++, p++) {
        if (*p == arg1) {
            return n;
        }
        n = (s8)(n + 1);
    }
    return -1;
}
