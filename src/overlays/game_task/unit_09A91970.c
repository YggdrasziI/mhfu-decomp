/* unit_09A91970: 0x09A91970-0x09A91A10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91970_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern void func_09A91A10_game_task(Unk09A652A0 *p, int v);

void func_09A91970_game_task(void *p)
{
    u8 *b = (u8 *)p;

    *(u32 *)(b + 0x614) &= ~2;
    *(u32 *)(b + 0x614) &= ~0x200;
    b[0x552] = 0;
    if (b[0x1E8] != 9) {
        *(u16 *)(b + 0x672) = 0;
    }
    switch (b[0x299]) {
    case 0:
        func_09A91A10_game_task((Unk09A652A0 *)p, 0);
        break;
    case 1:
        func_09A91A10_game_task((Unk09A652A0 *)p, 1);
        break;
    case 2:
        func_09A91A10_game_task((Unk09A652A0 *)p, 2);
        break;
    }
}
