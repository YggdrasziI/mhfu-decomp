/* unit_09A646D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A646D8_lobby_task.
 */
#include "unk_lobby_parts.h"

/* Counts the wait +0x14 down, 1 when it reaches 0. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

u8 func_09A646D8_lobby_task(Unk09B22D70_DAE0 *arg0) {
    return --arg0->unk14 == 0;
}
