/* unit_09AC5130: 0x09AC5130-0x09AC51A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5130_game_task.
 */

typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AC5130_game_task(char *a0, float *a1, float *a2) {
    *a1 = *(float *)(a0 + 0x220) * D_09BB89B0_game_task[*(u8 *)(a0 + 0x1E8)].unk40[1];
    *a2 = *(float *)(a0 + 0x228) * D_09BB89B0_game_task[*(u8 *)(a0 + 0x1E8)].unk40[2];
}
