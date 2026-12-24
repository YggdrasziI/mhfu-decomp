/* unit_09A7B790: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B790_lobby_task.
 * Same code as func_09A63188_game_task (src/overlays/game_task/unit_09A63188.c) with other symbols.
 */
#include "unk_lobby.h"

extern char *func_09A7B720_lobby_task(Unk09B22D70 *arg0, int arg1, unsigned short arg2);

char *func_09A7B790_lobby_task(Unk09B22D70 *arg0, unsigned short arg1) {
    return func_09A7B720_lobby_task(arg0, 0, arg1);
}
