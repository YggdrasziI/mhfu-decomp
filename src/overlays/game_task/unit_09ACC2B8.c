/* unit_09ACC2B8: 0x09ACC2B8-0x09ACC340, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC2B8_game_task.
 */
#include "unk_objects.h"

/* func_09ACC2B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09ACC2B8_game_task(Unk09AC46B0 *p, s32 v) {
    s16 *e = &D_09BB89B0_game_task[p->unk1E8].unk110[5];

    if (v != 0 && *(s16 *)&p->unk566 > 0) {
        if (!(p->unk522 & 0x10)) {
            p->unk440 = p->unk440 + v;
            p->unk442 = e[1];
        }
        if (p->unk440 >= *(s16 *)&p->unk566) {
            p->unk522 |= 0x10;
        }
    }
}
