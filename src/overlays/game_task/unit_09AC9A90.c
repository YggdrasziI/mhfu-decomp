/* unit_09AC9A90: 0x09AC9A90-0x09AC9AC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9A90_game_task.
 */

/* func_09AC9A90_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef int s32;
typedef unsigned char u8;

#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AC9A90_game_task(Unk09AC46B0 *self) {
    self->unk414 = ((UnkRec1D0_A *)(D_09BB89B0_game_task + self->unk1E8))->unk110[18];
    self->unk4B5 = 0;
}
