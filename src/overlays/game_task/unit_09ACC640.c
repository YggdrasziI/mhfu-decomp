/* unit_09ACC640: 0x09ACC640-0x09ACC728, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC640_game_task.
 */

/* func_09ACC640_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 func_09AD8338_game_task(void);

void func_09ACC640_game_task(char *e) {
    s16 *r = &D_09BB89B0_game_task[*(u8 *)(e + 0x1E8)].unk110[15];

    *(u8 *)(e + 0x3CF) = 0;
    *(u8 *)(e + 0x522) &= 0xFC;
    *(u8 *)(e + 0x523) = 0;
    *(u8 *)(e + 0x54A) = 0;
    if (*(u8 *)(e + 0x521) & 1) {
        if (func_09AD8338_game_task() == 1) {
            if (*(u8 *)(e + 0x527) < 6) {
                *(u8 *)(e + 0x527) += 1;
                *(s16 *)(e + 0x44A) += r[4];
            }
        } else if (*(u8 *)(e + 0x527) < 4) {
            *(u8 *)(e + 0x527) += 1;
            *(s16 *)(e + 0x44A) += r[4];
        }
    }
    *(u8 *)(e + 0x521) = 0;
    *(s16 *)(e + 0x77E) = 0;
}
