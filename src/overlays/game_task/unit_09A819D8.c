/* unit_09A819D8: 0x09A819D8-0x09A81AB0, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A819D8_game_task.
 */
#include "unk_objects.h"

/* func_09A819D8_game_task: three-step state machine on the byte at +0x120C. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);

void func_09A819D8_game_task(char *p)
{
    switch (*(u8 *)(p + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)p, 0x424, 4, 0);
        *(s32 *)(p + 0x240) = 0;
        *(s32 *)(p + 0x244) = 0;
        *(s32 *)(p + 0x248) = 0;
        *(s32 *)(p + 0x250) = 0;
        *(s32 *)(p + 0x258) = 0;
        *(s16 *)(p + 0x35E) = 30000;
        *(u8 *)(p + 0x280) = 3;
        *(u8 *)(p + 0x120C) = 1;
        return;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) return;
        func_09A75930_game_task((Unk09A652A0 *)p, 0x428, 4, 0);
        *(u8 *)(p + 0x120C) = 2;
        return;
    case 2:
    default:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s16 *)(p + 0x35E) = 0;
            func_09A77750_game_task((Unk09A652A0 *)p, 0x11);
        }
        return;
    }
}
