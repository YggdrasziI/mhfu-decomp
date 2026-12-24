/* unit_09A823B0: 0x09A823B0-0x09A82490, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A823B0_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);

void func_09A823B0_game_task(char *p, u8 a1) {
    switch (*(u8 *)(p + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)p, 0x408, 4, 0);
        *(u8 *)(p + 0x280) = 3;
        *(u8 *)(p + 0x120C) = 1;
        if (a1 == 0) {
            *(s16 *)(p + 0x15FC) = 0x28;
        } else {
            *(s16 *)(p + 0x15FC) = 0x50;
        }
        break;
    case 1:
        if (--*(s16 *)(p + 0x15FC) == 0) {
            func_09A75930_game_task((Unk09A652A0 *)p, 0x40A, 4, 0);
            *(u8 *)(p + 0x120C) = 2;
        }
        break;
    case 2:
    default:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09A77750_game_task((Unk09A652A0 *)p, 0x11);
        }
        break;
    }
}
