/* unit_09ACC180: 0x09ACC180-0x09ACC230, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC180_game_task.
 */

/* func_09ACC180_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC180_game_task(char *p, s32 n) {
    s16 *e = &D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk110[20];

    if (n != 0 && *(s16 *)(p + 0x450) > 0) {
        *(s16 *)(p + 0x388) = *(s16 *)(p + 0x388) + n;
        if (*(u8 *)(p + 0x522) & 4) {
            if (*(s16 *)(p + 0x388) >= *(s16 *)(p + 0x450)) {
                *(s16 *)(p + 0x388) = *(s16 *)(p + 0x450) - 1;
            }
        } else {
            *(s16 *)(p + 0x452) = e[1];
            if (*(s16 *)(p + 0x388) >= *(s16 *)(p + 0x450)) {
                *(s16 *)(p + 0x388) = 0;
                *(u8 *)(p + 0x522) |= 4;
                *(s16 *)(p + 0x454) = e[4];
                *(s16 *)(p + 0x452) = 0;
            }
        }
    }
}
