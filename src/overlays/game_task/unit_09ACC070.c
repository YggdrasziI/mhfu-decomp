/* unit_09ACC070: 0x09ACC070-0x09ACC0F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC070_game_task.
 */
#include "unk_objects.h"

/* func_09ACC070_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC070_game_task(Unk09AC46B0 *p, s32 n) {
    s16 *e = &D_09BB89B0_game_task[p->unk1E8].unk110[15];

    if (n != 0 && p->unk44A > 0) {
        if (!(p->unk522 & 1)) {
            p->unk44C = p->unk44C + n;
            p->unk44E = e[1];
        }
        if (p->unk44C >= p->unk44A) {
            p->unk522 |= 1;
        }
    }
}
