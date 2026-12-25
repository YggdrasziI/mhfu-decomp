/* unit_09ACC0F8: 0x09ACC0F8-0x09ACC180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC0F8_game_task.
 */
#include "unk_objects.h"

/* func_09ACC0F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef short s16;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC0F8_game_task(Unk09AC46B0 *e, s32 n) {
    s16 *r = &D_09BB89B0_game_task[e->unk1E8].unk110[10];

    if (n != 0 && e->unk444 > 0) {
        if (!(e->unk522 & 2)) {
            e->unk446 = e->unk446 + n;
            e->unk448 = r[1];
        }
        if (e->unk446 >= e->unk444) {
            e->unk522 |= 2;
        }
    }
}
