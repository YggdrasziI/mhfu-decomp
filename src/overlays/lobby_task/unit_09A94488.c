/* unit_09A94488: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94488_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"

/* Leaves the dialogue: resets the menu object and the local state. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B22D70 *D_09B22D70_lobby_task;

void func_09A94488_lobby_task(Unk09B22D70_12C64 *arg0) {
    D_09B22D70_lobby_task->unk8 = 0;
    *(s32 *)D_09B22D70_lobby_task = 0;
    D_09B22D70_lobby_task->unk1A = 0x14;
    *(s8 *)arg0 = 0;
}
