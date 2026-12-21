/* unit_09ACC230: 0x09ACC230-0x09ACC2B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC230_game_task.
 */

/* func_09ACC230_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC230_game_task(char *self, s32 add) {
    s16 *e = D_09BB89B0_game_task[*(u8 *)(self + 0x1E8)].unk110;

    if (add != 0 && *(s16 *)(self + 0x456) > 0) {
        if (!(*(u8 *)(self + 0x522) & 8)) {
            *(s16 *)(self + 0x458) = *(s16 *)(self + 0x458) + add;
            *(s16 *)(self + 0x45A) = e[1];
        }
        if (*(s16 *)(self + 0x458) >= *(s16 *)(self + 0x456)) {
            *(u8 *)(self + 0x522) |= 8;
        }
    }
}
