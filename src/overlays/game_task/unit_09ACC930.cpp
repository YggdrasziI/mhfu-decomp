/* unit_09ACC930: 0x09ACC930-0x09ACCA18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC930_game_task.
 */
#include "unk_objects.h"

/* func_09ACC930_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 func_09AD8338_game_task(UnkObj_A *);
void func_09ACC930_game_task(Unk09AC46B0 *e);
}

void func_09ACC930_game_task(Unk09AC46B0 *e) {
    s16 *t;

    t = &D_09BB89B0_game_task[e->unk1E8].unk110[5];
    e->unk440 = 0;
    e->unk442 = 0;
    e->unk522 &= ~0x10;
    e->unk523 = 0;
    e->unk3CF = 0;
    if (e->unk521 & 5) {
        if (func_09AD8338_game_task(e) == 1) {
            if (e->unk528 < 6) {
                e->unk528 += 1;
                *(s16 *)&e->unk566 += t[4];
            }
        } else if (e->unk528 < 4) {
            e->unk528 += 1;
            *(s16 *)&e->unk566 += t[4];
        }
    }
    e->unk521 = 0;
    e->unk782 = 0;
}
