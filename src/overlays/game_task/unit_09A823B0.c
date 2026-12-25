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

extern void func_09A75930_game_task(Unk089BB330 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk089BB330 *, u8);

void func_09A823B0_game_task(Unk089BB330 *p, u8 a1) {
    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x408, 4, 0);
        p->unk280 = 3;
        p->unk120C = 1;
        if (a1 == 0) {
            p->unk15FC = 0x28;
        } else {
            p->unk15FC = 0x50;
        }
        break;
    case 1:
        if (--p->unk15FC == 0) {
            func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x40A, 4, 0);
            p->unk120C = 2;
        }
        break;
    case 2:
    default:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task((Unk089BB330 *)(char *)p, 0x11);
        }
        break;
    }
}
