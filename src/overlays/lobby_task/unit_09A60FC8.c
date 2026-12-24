/* unit_09A60FC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60FC8_lobby_task.
 */

#include "unk_lobby.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09B22D70 *D_09B22D70_lobby_task;

s32 func_09A60FC8_lobby_task(char *arg0) {
    switch (D_09B22D70_lobby_task->unk0) {
    default:
        return 0;
    case 0x2A:
        return (*(s16 *)(arg0 + 4) & 1) != 0;
    }
}
