/* unit_09B3D0C8: 0x09B3D0C8-0x09B3D0D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3D0C8_game_task.
 */
#include "unk_objects.h"

/* func_09B3D0C8_game_task (game_task.ovl, ULES01213): tail call to
 * func_09B39DA0_game_task with mode 1.
 */

typedef unsigned char u8;

extern void func_09B39DA0_game_task(Unk09AC46B0 *p, u8 mode);

void func_09B3D0C8_game_task(Unk09AC46B0 *p) {
    func_09B39DA0_game_task(p, 1);
}
