/* unit_09A7E9A0: 0x09A7E9A0-0x09A7EA60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7E9A0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A85200_game_task(char *, void *, s32, s32);

void func_09A7E9A0_game_task(char *arg0, void *arg1, s32 arg2)
{
    switch (*(u8 *)(arg0 + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)arg0, 0x3F7, 4, 0);
        func_09A85200_game_task(arg0, arg1, (s32)(1536.0f * *(f32 *)(arg0 + 0x11D0)), arg2);
        *(u8 *)(arg0 + 0x120C) = 1;
        break;
    case 1:
    default:
        func_09A85200_game_task(arg0, arg1, (s32)(1536.0f * *(f32 *)(arg0 + 0x11D0)), arg2);
        break;
    }
}
