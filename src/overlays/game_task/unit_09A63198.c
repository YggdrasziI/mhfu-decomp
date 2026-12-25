/* unit_09A63198: 0x09A63198-0x09A631A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63198_game_task.
 */
#include "unk_task.h"

extern int func_09A63118_game_task(Unk09A44C5C *a0, int a1, int a2);

int func_09A63198_game_task(Unk09A44C5C *a0, int a1) {
    return func_09A63118_game_task(a0, 1, a1);
}
