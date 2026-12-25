/* unit_09AC75D0: 0x09AC75D0-0x09AC7600, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC75D0_game_task.
 */
#include "unk_objects.h"

/* func_09AC75D0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;

extern "C" {
extern s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
}

void Unk09AC46B0::func_09AC75D0_game_task() {
    s16 v = func_09AC9020_game_task(this, 0);
    this->unk2E4 = v;
    this->unk41E = v;
}
