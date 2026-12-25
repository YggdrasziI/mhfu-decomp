/* unit_09B448C0: 0x09B448C0-0x09B448C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B448C0_game_task.
 */
#include "unk_objects.h"

/* func_09B448C0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09B448C0_game_task(Unk09AC46B0 *self) {
    *(u8 *)((char *)self + 0x7EF) = 0;
}
