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

extern void func_09A75930_game_task(Unk089BB330 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk089BB330 *, u8);

void func_09A81938_game_task(Unk089BB330 *arg0)
{
    switch (arg0->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)(char *)arg0, 0x450, 4, 0);
        *(s32 *)&arg0->unk240.x = 0;
        *(s32 *)&arg0->unk240.y = 0;
        *(s32 *)&arg0->unk240.z = 0;
        *(s32 *)&arg0->unk250.x = 0;
        *(s32 *)&arg0->unk250.z = 0;
        arg0->unk35E = 30000;
        arg0->unk280 = 3;
        arg0->unk120C = 1;
        break;
    case 1:
    default:
        if ((s32)((arg0->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            arg0->unk35E = 0;
            func_09A77750_game_task((Unk089BB330 *)(char *)arg0, 0x11);
        }
        break;
    }
}
