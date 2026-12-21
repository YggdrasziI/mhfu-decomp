/* unit_09AC9A58: 0x09AC9A58-0x09AC9A90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9A58_game_task.
 */

/* func_09AC9A58_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AC9A58_game_task(char *p)
{
    UnkRec1D0_A *r = &D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)];
    *(s32 *)(p + 0x414) = r->unk110[13];
    *(u8 *)(p + 0x4B5) = 0;
}
