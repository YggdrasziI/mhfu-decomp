/* unit_09B049F0: 0x09B049F0-0x09B04AD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B049F0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {

void func_09B049F0_game_task(Unk09AC46B0 *o) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)o;
    u8 a;

    p->unk4B5 = 1;
    p->unk280 = 0;
    a = p->unk298;
    if ((a == 0 && p->unk299 == 10) ||
        (a == 0 && p->unk299 == 13) ||
        (a == 1 && p->unk299 == 6) ||
        (a == 1 && p->unk299 == 7) ||
        (a == 3 && p->unk299 == 2)) {
        o->vfunc_88(0, 13, 0);
    } else {
        o->vfunc_88(0, 1, 0);
    }
}

}
