/* unit_09AC5130: 0x09AC5130-0x09AC51A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5130_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
}

void Unk09AC46B0::func_09AC5130_game_task(float *a1, float *a2) {
    *a1 = this->unk220.x * D_09BB89B0_game_task[this->unk1E8].unk40[1];
    *a2 = this->unk220.z * D_09BB89B0_game_task[this->unk1E8].unk40[2];
}
