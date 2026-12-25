/* unit_09A878E8: 0x09A878E8-0x09A87930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A878E8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

int func_09A878E8_game_task(Unk09A652A0 *p)
{
    if (((u8 *)p)[0x280] != 0 || (u32)(((u8 *)p)[0x298] - 2) < 3) {
        return -1;
    }
    if (((u8 *)p)[0x3F8] != 0) {
        return -2;
    }
    return *(u16 *)&p->unk15FE != 0;
}
