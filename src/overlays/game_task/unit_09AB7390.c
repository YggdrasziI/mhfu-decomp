/* unit_09AB7390: 0x09AB7390-0x09AB73D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB7390_game_task.
 */
#include "unk_objects.h"

/* func_09AB7390_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef int s32;

s32 func_09AB7390_game_task(Unk09AC46B0 *p) {
    u8 flags = p->unk4C1;

    if (flags & 0x20) {
        return *(s32 *)&p->unk4D0;
    }
    if (flags & 0x10) {
        return *(s32 *)&p->unk4D4;
    }
    if (flags & 0x1) {
        return *(s32 *)&p->unk4D8;
    }
    return p->unk4CC;
}
