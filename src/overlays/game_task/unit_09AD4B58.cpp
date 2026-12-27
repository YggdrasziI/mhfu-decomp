/* unit_09AD4B58: 0x09AD4B58-0x09AD4BC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4B58_game_task.
 */

/* func_09AD4B58_game_task (game_task.ovl, ULES01213): for each of the 8
 * halfwords at o+0x3B8 that is positive, calls virtual slot 0xE8 with the
 * index. VObj is a placeholder class.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;

#pragma optimize_for_size off

extern "C" void func_09AD4B58_game_task(Unk09AC46B0 *o) {
    s8 i;

    for (i = 0; i < 8; i++) {
        if (o->unk3B8[i] > 0) {
            o->vfunc_E8(i);
        }
    }
}
