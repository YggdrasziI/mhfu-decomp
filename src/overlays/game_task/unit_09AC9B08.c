/* unit_09AC9B08: 0x09AC9B08-0x09AC9BB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9B08_game_task.
 */
#include "unk_objects.h"

/* func_09AC9B08_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_09AC9B08_game_task(Unk09AC46B0 *p) {
    s32 i;
    char *q;

    for (i = 0, q = (char *)p; i < 4; i++, q += 2) {
        if (p->unk513 & (1 << i)) {
            p->unk503 |= (u8)(1 << i);
            *(s16 *)(q + 0x514) =
                D_09BB89B0_game_task[p->unk1E8].unk146;
        } else if (p->unk503 & (1 << i)) {
            if (--*(s16 *)(q + 0x514) <= 0) {
                p->unk503 &= (u8)~(1 << i);
            }
        }
    }
    return p->unk503;
}
