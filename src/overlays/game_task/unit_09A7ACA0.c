/* unit_09A7ACA0: 0x09A7ACA0-0x09A7AD08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7ACA0_game_task.
 */
#include "unk_objects.h"

/* func_09A7ACA0_game_task: two-step state machine on the byte at +0x120C. */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);
void func_09A7ACA0_game_task(char *p)
{
    switch (*(u8 *)(p + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)p, 0x42B, 4, 0);
        *(s16 *)(p + 0x35E) = 30000;
        *(s16 *)(p + 0x2BA) = 30000;
        *(u8 *)(p + 0x120C) = 1;
        break;
    case 1:
        break;
    default:
        func_09A77750_game_task((Unk09A652A0 *)p, 0x11);
        break;
    }
}
