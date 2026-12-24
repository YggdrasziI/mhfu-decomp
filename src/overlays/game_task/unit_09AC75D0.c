/* unit_09AC75D0: 0x09AC75D0-0x09AC7600, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC75D0_game_task.
 */
#include "unk_objects.h"

/* func_09AC75D0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;

extern s32 func_09AC9020_game_task(UnkObj_A *a0, s16 a1);

void func_09AC75D0_game_task(char *p) {
    s16 v = func_09AC9020_game_task((UnkObj_A *)p, 0);
    *(s16 *)(p + 0x2E4) = v;
    *(s16 *)(p + 0x41E) = v;
}
