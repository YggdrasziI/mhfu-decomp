/* unit_09A63188: 0x09A63188-0x09A63198, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63188_game_task.
 */
#include "unk_task.h"

extern char *func_09A63118_game_task(Unk09A44C5C *arg0, int arg1, unsigned short arg2);

char *func_09A63188_game_task(Unk09A44C5C *arg0, unsigned short arg1) {
    return func_09A63118_game_task(arg0, 0, arg1);
}
