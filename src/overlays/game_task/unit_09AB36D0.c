/* unit_09AB36D0: 0x09AB36D0-0x09AB36E4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB36D0_game_task.
 */

/* func_09AB36D0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

u8 func_09AB36D0_game_task(u8 *self) {
    self[0x1210]++;
    return self[0x1210];
}
