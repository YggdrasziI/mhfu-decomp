/* unit_09A60FC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60FC8_lobby_task.
 */

#include "unk_lobby_parts.h"
#include "unk_lobby.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09B22D70 *D_09B22D70_lobby_task;

s32 func_09A60FC8_lobby_task(Unk09B22D70_12B10 *arg0) {
    switch (D_09B22D70_lobby_task->unk0) {
    default:
        return 0;
    case 0x2A:
        return (arg0->unk4 & 1) != 0;
    }
}
