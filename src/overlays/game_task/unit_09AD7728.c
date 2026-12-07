/* unit_09AD7728: 0x09AD7728-0x09AD7750, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7728_game_task.
 */

/* func_09AD7728_game_task (game_task.ovl, ULES01213) */
void func_09AD7728_game_task(char *a0, unsigned short bit) {
    unsigned short mask = 1 << bit;
    *(unsigned short *)(a0 + 0x774) = *(unsigned short *)(a0 + 0x776) |= mask;
}
