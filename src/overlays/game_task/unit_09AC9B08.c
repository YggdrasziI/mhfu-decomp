/* unit_09AC9B08: 0x09AC9B08-0x09AC9BB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9B08_game_task.
 */

/* func_09AC9B08_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_09AC9B08_game_task(char *p) {
    s32 i;
    char *q;

    for (i = 0, q = p; i < 4; i++, q += 2) {
        if (*(u8 *)(p + 0x513) & (1 << i)) {
            *(u8 *)(p + 0x503) |= (u8)(1 << i);
            *(s16 *)(q + 0x514) =
                D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk146;
        } else if (*(u8 *)(p + 0x503) & (1 << i)) {
            if (--*(s16 *)(q + 0x514) <= 0) {
                *(u8 *)(p + 0x503) &= (u8)~(1 << i);
            }
        }
    }
    return *(u8 *)(p + 0x503);
}
