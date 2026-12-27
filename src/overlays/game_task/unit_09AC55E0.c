/* unit_09AC55E0: 0x09AC55E0-0x09AC5618, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC55E0_game_task.
 */
#include "unk_objects.h"

/* func_09AC55E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern u8 D_09BCDC50_game_task[];
extern Unk09AC46B0_640 *D_09BD3780_game_task[];

void func_09AC55E0_game_task(Unk09AC46B0 *self, s32 idx) {
    self->unk80.unk122 = D_09BCDC50_game_task[idx];
    self->unk640 = D_09BD3780_game_task[idx];
    self->unk1E8 = idx;
}
