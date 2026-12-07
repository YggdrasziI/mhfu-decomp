/* unit_09AD7CC0: 0x09AD7CC0-0x09AD7CE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7CC0_game_task.
 */

/* func_09AD7CC0_game_task (game_task.ovl, ULES01213) */
typedef unsigned short u16;

void func_09AD7CC0_game_task(char *p, u16 bit) {
    *(u16 *)(p + 0x774) &= (u16)~(u16)(1 << bit);
}
