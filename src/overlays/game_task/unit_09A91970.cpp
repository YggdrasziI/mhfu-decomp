/* unit_09A91970: 0x09A91970-0x09A91A10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91970_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {
extern void func_09A91A10_game_task(Unk09A652A0 *p, int v);
void func_09A91970_game_task(Unk09A652A0 *p);
}

void func_09A91970_game_task(Unk09A652A0 *p)
{
    Unk09A652A0 *b = p;

    b->unk614 &= ~2;
    b->unk614 &= ~0x200;
    ((u8 *)b)[0x552] = 0;
    if (((u8 *)b)[0x1E8] != 9) {
        *(u16 *)((u8 *)b + 0x672) = 0;
    }
    switch (((u8 *)b)[0x299]) {
    case 0:
        func_09A91A10_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 1:
        func_09A91A10_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 2:
        func_09A91A10_game_task((Unk09A652A0 *)(void *)p, 2);
        break;
    }
}
