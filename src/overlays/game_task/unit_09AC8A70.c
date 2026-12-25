/* unit_09AC8A70: 0x09AC8A70-0x09AC8A78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8A70_game_task.
 */
#include "unk_objects.h"

/* func_09AC8A70_game_task (game_task.ovl, ULES01213): forwards its
 * arguments to func_09AC8630_game_task (tail call). */
typedef int s32;

extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);

void func_09AC8A70_game_task(Unk09AC46B0 *p, s32 a, s32 b) {
    func_09AC8630_game_task((UnkObj_A *)p, a, b);
}
