/* unit_09ACF510: 0x09ACF510-0x09ACF548, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF510_game_task.
 */

/* func_09ACF510_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef int s32;

/* Adds n to the halfword at 0x2E4; resets it to the halfword at 0x41E when
 * the sum goes above it or below zero. */
void func_09ACF510_game_task(char *p, s16 n) {
    *(s16 *)(p + 0x2E4) += n;
    if (*(s16 *)(p + 0x2E4) > *(s16 *)(p + 0x41E) || *(s16 *)(p + 0x2E4) < 0) {
        *(s16 *)(p + 0x2E4) = *(s16 *)(p + 0x41E);
    }
}
