/* unit_09ACC020: 0x09ACC020-0x09ACC070, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC020_game_task.
 */

/* func_09ACC020_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC020_game_task(char *e) {
    UnkRec1D0_A *r = &D_09BB89B0_game_task[*(u8 *)(e + 0x1E8)];

    *(s16 *)(e + 0x44A) = r->unk110[15];
    *(s16 *)(e + 0x444) = r->unk110[10];
    *(s16 *)(e + 0x450) = r->unk110[20];
    *(s16 *)(e + 0x456) = r->unk110[0];
    *(s16 *)(e + 0x566) = r->unk110[5];
}
