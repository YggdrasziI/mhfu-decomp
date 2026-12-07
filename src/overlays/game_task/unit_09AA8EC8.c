/* unit_09AA8EC8: 0x09AA8EC8-0x09AA8F10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA8EC8_game_task.
 */

/* func_09AA8EC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

s32 func_09AA8EC8_game_task(char *p) {
    u8 a = *(u8 *)(p + 0x566);

    if (a != 0) {
        if (a != *(u8 *)(p + 0x68A)) {
            s32 f = *(s32 *)(p + 0x111C);

            if ((s32)((f & 1) != 0) == 0) {
                *(s32 *)(p + 0x111C) = f | 1;
                return 1;
            }
        }
        return 0xFF;
    }
    return 0;
}
