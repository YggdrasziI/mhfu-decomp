/* unit_09ACC020: 0x09ACC020-0x09ACC070, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC020_game_task.
 */
#include "unk_objects.h"

/* func_09ACC020_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC020_game_task(Unk09AC46B0 *e) {
    UnkRec1D0_A *r = &D_09BB89B0_game_task[e->unk1E8];

    e->unk44A = r->unk110[15];
    e->unk444 = r->unk110[10];
    e->unk450 = r->unk110[20];
    e->unk456 = r->unk110[0];
    *(s16 *)&e->unk566 = r->unk110[5];
}
