/* unit_09B1D168: 0x09B1D168-0x09B1D178, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D168_game_task.
 */

/* func_09B1D168_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09B1D168_game_task(char *e) {
    *(u8 *)(e + 0x4B5) = 1;
}
