/* unit_09AD8210: 0x09AD8210-0x09AD8248, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8210_game_task.
 */

/* func_09AD8210_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

#include "unk_records.h"
#include "unk_objects.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_09AD8210_game_task(Unk09AC46B0 *self) {
    return D_09BB89B0_game_task[self->unk1E8].unk14C[0] != -1;
}
