/* unit_09ACC0F8: 0x09ACC0F8-0x09ACC180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC0F8_game_task.
 */

/* func_09ACC0F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef short s16;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC0F8_game_task(char *e, s32 n) {
    s16 *r = &D_09BB89B0_game_task[*(u8 *)(e + 0x1E8)].unk110[10];

    if (n != 0 && *(s16 *)(e + 0x444) > 0) {
        if (!(*(u8 *)(e + 0x522) & 2)) {
            *(s16 *)(e + 0x446) = *(s16 *)(e + 0x446) + n;
            *(s16 *)(e + 0x448) = r[1];
        }
        if (*(s16 *)(e + 0x446) >= *(s16 *)(e + 0x444)) {
            *(u8 *)(e + 0x522) |= 2;
        }
    }
}
