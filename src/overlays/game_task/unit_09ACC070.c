/* unit_09ACC070: 0x09ACC070-0x09ACC0F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC070_game_task.
 */

/* func_09ACC070_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC070_game_task(char *p, s32 n) {
    s16 *e = &D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk110[15];

    if (n != 0 && *(s16 *)(p + 0x44A) > 0) {
        if (!(*(u8 *)(p + 0x522) & 1)) {
            *(s16 *)(p + 0x44C) = *(s16 *)(p + 0x44C) + n;
            *(s16 *)(p + 0x44E) = e[1];
        }
        if (*(s16 *)(p + 0x44C) >= *(s16 *)(p + 0x44A)) {
            *(u8 *)(p + 0x522) |= 1;
        }
    }
}
