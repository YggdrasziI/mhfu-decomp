/* unit_09AC30F8: 0x09AC30F8-0x09AC3110, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC30F8_game_task.
 */

/* func_09AC30F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

u8 *func_09AC30F8_game_task(char *self, u8 *p) {
    *(s32 *)(self + 0x1F4) = *p << 8;
    return p + 1;
}
