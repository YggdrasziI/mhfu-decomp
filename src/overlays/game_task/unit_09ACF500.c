/* unit_09ACF500: 0x09ACF500-0x09ACF510, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF500_game_task.
 */

/* func_09ACF500_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

void func_09ACF500_game_task(char *p) {
    *(unsigned char *)(p + 0x6DB) = 1;
}
