/* unit_09A7E718: 0x09A7E718-0x09A7E840, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7E718_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);

void func_09A7E718_game_task(Unk09A652A0 *p)
{
    s8 r;

    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x3E9, 4, 0);
        p->unk15FC = 0x5A;
        p->unk120C = 1;
        break;
    case 1:
        if (--p->unk15FC <= 0) {
            p->unk15FC = 0x5A;
            r = func_088900C4(D_08A631A0, 1) % 100;
            if (r < 0x32) {
                func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x3EC, 4, 0);
                p->unk120C = 2;
            } else if (r < 0x64) {
                func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x40D, 4, 0);
                p->unk120C = 2;
            }
        }
        break;
    case 2:
    default:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x3E9, 4, 0);
            p->unk120C = 1;
        }
        break;
    }
}
