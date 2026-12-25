/* unit_09B28FF0: 0x09B28FF0-0x09B29028, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B28FF0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B28FF0_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern "C" {
extern void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC5200_game_task(Unk09AC46B0 *);
}

void Unk089BCB48::func_09B28FF0_game_task() {
    func_09AC8EE0_game_task(this, 0x23, 0, 0);
    func_09AC5200_game_task(this);
}
