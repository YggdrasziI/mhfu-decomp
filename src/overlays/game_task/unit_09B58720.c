/* unit_09B58720: 0x09B58720-0x09B58730, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58720_game_task.
 */
#include "unk_objects.h"

/* func_09B58720_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;

void func_09B58720_game_task(Unk09AC46B0 *self) {
    *(s16 *)((char *)self + 0x7DA) = 0;
    *(s32 *)((char *)self + 0x7D0) = 0;
    *(s32 *)((char *)self + 0x7D4) = 0;
}
