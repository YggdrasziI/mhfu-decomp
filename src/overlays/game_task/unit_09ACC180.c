/* unit_09ACC180: 0x09ACC180-0x09ACC230, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC180_game_task.
 */
#include "unk_objects.h"

/* func_09ACC180_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC180_game_task(Unk09AC46B0 *p, s32 n) {
    s16 *e = &D_09BB89B0_game_task[p->unk1E8].unk110[20];

    if (n != 0 && p->unk450 > 0) {
        p->unk388 = p->unk388 + n;
        if (p->unk522 & 4) {
            if (p->unk388 >= p->unk450) {
                p->unk388 = p->unk450 - 1;
            }
        } else {
            p->unk452 = e[1];
            if (p->unk388 >= p->unk450) {
                p->unk388 = 0;
                p->unk522 |= 4;
                p->unk454 = e[4];
                p->unk452 = 0;
            }
        }
    }
}
