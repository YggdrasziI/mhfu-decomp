/* unit_09AB36D0: 0x09AB36D0-0x09AB36E4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB36D0_game_task.
 */
#include "unk_monsters.h"

/* func_09AB36D0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

u8 func_09AB36D0_game_task(Unk09C121B0 *self) {
    ((u8 *)self)[0x1210]++;
    return ((u8 *)self)[0x1210];
}
