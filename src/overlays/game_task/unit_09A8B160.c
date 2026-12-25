/* unit_09A8B160: 0x09A8B160-0x09A8B190, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B160_game_task.
 */
#include "unk_objects.h"

typedef int s32;

s32 func_09A8B190_game_task(Unk09A652A0 *p);

s32 func_09A8B160_game_task(Unk09A652A0 *p) {
    if (p->unk484 & 0x4000) {
        return func_09A8B190_game_task(p);
    }
    return 0;
}
