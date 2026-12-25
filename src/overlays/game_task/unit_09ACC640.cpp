/* unit_09ACC640: 0x09ACC640-0x09ACC728, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC640_game_task.
 */
#include "unk_objects.h"

/* func_09ACC640_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 func_09AD8338_game_task(UnkObj_A *);
void func_09ACC640_game_task(Unk09AC46B0 *e);
}

void func_09ACC640_game_task(Unk09AC46B0 *e) {
    s16 *r = &D_09BB89B0_game_task[e->unk1E8].unk110[15];

    e->unk3CF = 0;
    e->unk522 &= 0xFC;
    e->unk523 = 0;
    e->unk54A = 0;
    if (e->unk521 & 1) {
        if (func_09AD8338_game_task(e) == 1) {
            if (e->unk527 < 6) {
                e->unk527 += 1;
                e->unk44A += r[4];
            }
        } else if (e->unk527 < 4) {
            e->unk527 += 1;
            e->unk44A += r[4];
        }
    }
    e->unk521 = 0;
    e->unk77E = 0;
}
