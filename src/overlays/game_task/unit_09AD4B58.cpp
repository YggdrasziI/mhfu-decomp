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

extern "C" void func_09AD4B58_game_task(Unk09AC46B0 *o) {
    s8 i;
    s32 off;

    for (i = 0, off = 0; i < 8; i++, off += 2) {
        if (*(s16 *)((char *)o + off + 0x3B8) > 0) {
            o->vfunc_E8(i);
        }
    }
}
