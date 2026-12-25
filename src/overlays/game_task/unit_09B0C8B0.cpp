/* unit_09B0C8B0: 0x09B0C8B0-0x09B0C938, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C8B0_game_task.
 */
#include "unk_objects.h"

/* func_09B0C8B0_game_task: calls the virtual at vtable +0x88 with 6 and the
 * halfword at +0x4AE when it is 0, 1 or 2. C++ for that call. */

#pragma exceptions off

typedef int s32;
typedef short s16;

extern "C" {
void func_09B0C8B0_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk4AE) {
    case 0:
        obj->vfunc_88(6, 0, 0);
        break;
    case 1:
        obj->vfunc_88(6, 1, 0);
        break;
    case 2:
        obj->vfunc_88(6, 2, 0);
        break;
    }
}
}
