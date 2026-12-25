/* unit_09AC9A20: 0x09AC9A20-0x09AC9A58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9A20_game_task.
 */

/* func_09AC9A20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AC9A20_game_task(Unk09AC46B0 *e) {
    e->unk414 = ((UnkRec1D0_A *)(D_09BB89B0_game_task + e->unk1E8))->unk110[3];
    e->unk4B5 = 0;
}
