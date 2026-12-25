/* unit_09ACC558: 0x09ACC558-0x09ACC640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC558_game_task.
 */
#include "unk_objects.h"

/* func_09ACC558_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 func_09AD8338_game_task(UnkObj_A *);
void func_09ACC558_game_task(Unk09AC46B0 *p);
}

void func_09ACC558_game_task(Unk09AC46B0 *p)
{
    s16 *e = &D_09BB89B0_game_task[p->unk1E8].unk110[10];

    p->unk3CF = 0;
    p->unk522 &= 0xFC;
    p->unk523 = 0;
    p->unk54A = 0;
    if (p->unk521 & 2) {
        if (func_09AD8338_game_task(p) == 1) {
            if (p->unk524 < 6) {
                p->unk524 += 1;
                p->unk444 += e[4];
            }
        } else {
            if (p->unk524 < 4) {
                p->unk524 += 1;
                p->unk444 += e[4];
            }
        }
    }
    p->unk521 = 0;
    p->unk77C = 0;
}
