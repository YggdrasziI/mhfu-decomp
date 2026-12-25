/* unit_09AF17F0: 0x09AF17F0-0x09AF1808, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF17F0_game_task.
 */
#include "unk_objects.h"

/* func_09AF17F0_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern void func_09C8A430(float, char *, s32, s32);

void func_09AF17F0_game_task(Unk09AC46B0 *p) {
    func_09C8A430(1.0f, (char *)p, 0xB, 0);
}
