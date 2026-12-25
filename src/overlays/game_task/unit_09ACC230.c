/* unit_09ACC230: 0x09ACC230-0x09ACC2B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC230_game_task.
 */
#include "unk_objects.h"

/* func_09ACC230_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC230_game_task(Unk09AC46B0 *self, s32 add) {
    s16 *e = D_09BB89B0_game_task[self->unk1E8].unk110;

    if (add != 0 && self->unk456 > 0) {
        if (!(self->unk522 & 8)) {
            self->unk458 = self->unk458 + add;
            self->unk45A = e[1];
        }
        if (self->unk458 >= self->unk456) {
            self->unk522 |= 8;
        }
    }
}
