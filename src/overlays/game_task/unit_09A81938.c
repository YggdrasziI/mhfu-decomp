/* unit_09A81938: 0x09A81938-0x09A819D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A81938_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);

void func_09A81938_game_task(char *arg0)
{
    switch (*(u8 *)(arg0 + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)arg0, 0x450, 4, 0);
        *(s32 *)(arg0 + 0x240) = 0;
        *(s32 *)(arg0 + 0x244) = 0;
        *(s32 *)(arg0 + 0x248) = 0;
        *(s32 *)(arg0 + 0x250) = 0;
        *(s32 *)(arg0 + 0x258) = 0;
        *(s16 *)(arg0 + 0x35E) = 30000;
        *(u8 *)(arg0 + 0x280) = 3;
        *(u8 *)(arg0 + 0x120C) = 1;
        break;
    case 1:
    default:
        if ((s32)((*(u16 *)(arg0 + 0xBC) & 1) != 0) == 0) {
            *(s16 *)(arg0 + 0x35E) = 0;
            func_09A77750_game_task((Unk09A652A0 *)arg0, 0x11);
        }
        break;
    }
}
