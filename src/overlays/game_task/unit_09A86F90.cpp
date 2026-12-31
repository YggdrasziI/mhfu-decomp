/* unit_09A86F90: 0x09A86F90-0x09A86FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86F90_game_task.
 */
#include "unk_objects.h"
#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[90];
}

void Unk089BB330::vfunc_34(float *a1, float *a2) {
    *a1 = D_09BB89B0_game_task[23].unk40[1] * this->unk220.x;
    *a2 = D_09BB89B0_game_task[23].unk40[1] * this->unk220.z;
}
