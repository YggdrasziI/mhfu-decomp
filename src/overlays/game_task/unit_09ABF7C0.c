/* unit_09ABF7C0: 0x09ABF7C0-0x09ABF7D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABF7C0_game_task.
 */

/* func_09ABF7C0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

u8 *func_09ABF7C0_game_task(char *self, u8 *p) {
    self[0x52D] = *p;
    return p + 1;
}
