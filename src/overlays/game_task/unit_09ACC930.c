/* unit_09ACC930: 0x09ACC930-0x09ACCA18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC930_game_task.
 */

/* func_09ACC930_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 func_09AD8338_game_task(void);

void func_09ACC930_game_task(char *e) {
    s16 *t;

    t = &D_09BB89B0_game_task[*(u8 *)(e + 0x1E8)].unk110[5];
    *(s16 *)(e + 0x440) = 0;
    *(s16 *)(e + 0x442) = 0;
    *(u8 *)(e + 0x522) &= ~0x10;
    *(u8 *)(e + 0x523) = 0;
    *(u8 *)(e + 0x3CF) = 0;
    if (*(u8 *)(e + 0x521) & 5) {
        if (func_09AD8338_game_task() == 1) {
            if (*(u8 *)(e + 0x528) < 6) {
                *(u8 *)(e + 0x528) += 1;
                *(s16 *)(e + 0x566) += t[4];
            }
        } else if (*(u8 *)(e + 0x528) < 4) {
            *(u8 *)(e + 0x528) += 1;
            *(s16 *)(e + 0x566) += t[4];
        }
    }
    *(u8 *)(e + 0x521) = 0;
    *(s16 *)(e + 0x782) = 0;
}
