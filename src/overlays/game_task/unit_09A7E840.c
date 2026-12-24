/* unit_09A7E840: 0x09A7E840-0x09A7E8F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7E840_game_task.
 */
#include "unk_objects.h"

typedef signed int s32;
typedef unsigned char u8;

extern void func_09A75930_game_task(Unk09A652A0 *p, s32 id, s32 a2, s32 a3);
extern s32 func_09A85200_game_task(char *p, char *target, s32 speed, u8 a3);

void func_09A7E840_game_task(char *p, char *q) {
    switch (*(u8 *)(p + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)p, 0x3F3, 4, 0);
        func_09A85200_game_task(p, q + 0x200, (s32)(1024.0f * *(float *)(p + 0x11D0)), 0);
        *(u8 *)(p + 0x120C) = 1;
        break;
    case 1:
    default:
        func_09A85200_game_task(p, q + 0x200, (s32)(1024.0f * *(float *)(p + 0x11D0)), 0);
        break;
    }
}
