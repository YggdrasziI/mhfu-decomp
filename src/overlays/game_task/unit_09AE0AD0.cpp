/* unit_09AE0AD0: 0x09AE0AD0-0x09AE0AF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0AD0_game_task.
 */
#include "unk_objects.h"

/* func_09AE0AD0_game_task (game_task.ovl, ULES01213) */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" void func_09AE0AD0_game_task(Unk09AC46B0 *obj) {
    Unk09AC46B0 *p = obj;

    p->unk280 = 0;
    p->unk4B5 = 1;
    obj->vfunc_88(0, 1, 0);
}
