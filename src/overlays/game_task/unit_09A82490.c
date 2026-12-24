/* unit_09A82490: 0x09A82490-0x09A82578, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A82490_game_task.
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

void func_09A82490_game_task(char *arg0, s32 arg1)
{
    switch (*(u8 *)(arg0 + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)arg0, 0x45F, 0, 0);
        *(u8 *)(arg0 + 0x280) = 3;
        *(u8 *)(arg0 + 0x120C) = 1;
        *(s16 *)(arg0 + 0x15FC) = 0;
        break;
    case 1:
        if ((s32)((*(u16 *)(arg0 + 0xBC) & 1) != 0) != 0) {
            break;
        }
        if (++*(s16 *)(arg0 + 0x15FC) >= arg1) {
            func_09A75930_game_task((Unk09A652A0 *)arg0, 0x460, 2, 0);
            *(u8 *)(arg0 + 0x120C) = 2;
        } else {
            func_09A75930_game_task((Unk09A652A0 *)arg0, 0x45F, 0, 0x30);
        }
        break;
    case 2:
    default:
        if ((s32)((*(u16 *)(arg0 + 0xBC) & 1) != 0) == 0) {
            func_09A77750_game_task((Unk09A652A0 *)arg0, 0x11);
        }
        break;
    }
}
