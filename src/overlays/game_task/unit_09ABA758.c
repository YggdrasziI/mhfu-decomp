/* unit_09ABA758: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA758_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

char *func_09ABA758_game_task(Unk09AC46B0 *p, char *arg1) {
    u8 v;

    p->unk506 = 1;
    p->unk508 = 0;
    v = ((u8 *)p)[0x511];
    if (v == 0xFF) {
        p->unk504 = 0xFF;
    } else {
        p->unk504 = v & 0xF;
    }
    return arg1;
}
