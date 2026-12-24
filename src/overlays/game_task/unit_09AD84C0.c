/* unit_09AD84C0: 0x09AD84C0-0x09AD8550, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD84C0_game_task.
 */

/* func_09AD84C0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

extern int func_09AD82C8_game_task(char *p);

float func_09AD84C0_game_task(UnkObj_A *self) {
    float f = D_09BB89B0_game_task[self->unk1E8].unk108;

    switch ((signed char)func_09AD82C8_game_task((char *)self)) {
    case 0:
        break;
    case 1:
        f *= 0.6f;
        break;
    case 2:
        f *= 0.5f;
        break;
    }
    return f;
}
