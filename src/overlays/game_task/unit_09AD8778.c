/* unit_09AD8778: 0x09AD8778-0x09AD8780, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8778_game_task.
 */

/* func_09AD8778_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09AD8778_game_task(char *p, u8 v) {
    *(u8 *)(p + 0x3CF) = v;
}
