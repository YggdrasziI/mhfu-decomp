/* unit_09ACC7B8: 0x09ACC7B8-0x09ACC8A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC7B8_game_task.
 */
#include "unk_objects.h"

/* func_09ACC7B8_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 func_09AD8338_game_task(UnkObj_A *);
void func_09ACC7B8_game_task(Unk09AC46B0 *p);
}

void func_09ACC7B8_game_task(Unk09AC46B0 *p) {
    s16 *e = D_09BB89B0_game_task[p->unk1E8].unk110;

    p->unk458 = 0;
    p->unk45A = 0;
    p->unk522 &= ~8;
    p->unk523 = 0;
    p->unk3CF = 0;
    if (p->unk521 & 4) {
        if (func_09AD8338_game_task(p) == 1) {
            if (p->unk526 < 6) {
                p->unk526 += 1;
                p->unk456 += e[4];
            }
        } else {
            if (p->unk526 < 4) {
                p->unk526 += 1;
                p->unk456 += e[4];
            }
        }
    }
    p->unk521 = 0;
    p->unk780 = 0;
}
