/* unit_09A7B7A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B7A0_lobby_task.
 * Same code as func_09A63198_game_task (src/overlays/game_task/unit_09A63198.c) with other symbols.
 */
typedef unsigned short u16;
#include "unk_lobby.h"

extern char *func_09A7B720_lobby_task(Unk09B22D70 *a0, int a1, u16 a2);

char *func_09A7B7A0_lobby_task(Unk09B22D70 *a0, u16 a1) {
    return func_09A7B720_lobby_task(a0, 1, a1);
}
