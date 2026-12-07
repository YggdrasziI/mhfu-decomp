/* unit_09ABD208: 0x09ABD208-0x09ABD218, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD208_game_task.
 */

/* func_09ABD208_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

u8 *func_09ABD208_game_task(char *self, u8 *p) {
    *(u8 *)(self + 0x3CF) = *p;
    return p + 1;
}
