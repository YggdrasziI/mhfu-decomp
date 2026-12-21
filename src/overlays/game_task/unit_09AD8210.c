/* unit_09AD8210: 0x09AD8210-0x09AD8248, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8210_game_task.
 */

/* func_09AD8210_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

s32 func_09AD8210_game_task(char *self) {
    return D_09BB89B0_game_task[*(u8 *)(self + 0x1E8)].unk14C[0] != -1;
}
