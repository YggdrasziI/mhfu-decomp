/* unit_09A82838: 0x09A82838-0x09A828F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A82838_game_task.
 */
#include "unk_objects.h"

/* func_09A82838_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);

void func_09A82838_game_task(char *p) {
    switch (*(u8 *)(p + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)p, 0x424, 4, 0);
        *(u8 *)(p + 0x280) = 3;
        *(u8 *)(p + 0x120C) = 1;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task((Unk09A652A0 *)p, 0x428, 0, 0);
        *(u8 *)(p + 0x120C) = 2;
        break;
    case 2:
    default:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        func_09A77750_game_task((Unk09A652A0 *)p, 0x11);
        break;
    }
}
