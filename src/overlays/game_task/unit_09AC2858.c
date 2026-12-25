/* unit_09AC2858: 0x09AC2858-0x09AC2880, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2858_game_task.
 */
#include "unk_objects.h"

/* func_09AC2858_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern void func_09AD0B88_game_task(UnkObj_A *a, s32 b);

s32 func_09AC2858_game_task(Unk09AC46B0 *a, s32 b) {
    func_09AD0B88_game_task((UnkObj_A *)a, b);
    return b;
}
