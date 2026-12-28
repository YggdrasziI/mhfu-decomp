/* unit_09AC7378: 0x09AC7378-0x09AC73B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7378_game_task.
 */
#include "unk_objects.h"

/* func_09AC7378_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AC7378_game_task(Unk09AC46B0 *e, s32 i) {
    e->unk644 = (UnkRec1D0_A_60 *)D_09BB89B0_game_task[e->unk1E8].unk60 + i;
}
