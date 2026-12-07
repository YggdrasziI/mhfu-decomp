/* unit_09ABD6C0: 0x09ABD6C0-0x09ABD718, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD6C0_game_task.
 */

/* func_09ABD6C0_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;

u8 *func_09ABD6C0_game_task(char *self, u8 *p) {
    if (*(s8 *)(self + 0x53A) != -1) {
        return p + 4;
    }
    *(u8 *)(self + 0x538) = p[0];
    *(u8 *)(self + 0x53A) = p[1];
    *(u8 *)(self + 0x539) = p[2];
    *(u8 *)(self + 0x53C) = p[3];
    *(u8 *)(self + 0x53B) = 0;
    if (*(s8 *)(self + 0x53A) == 0) {
        *(s8 *)(self + 0x53A) = -1;
    }
    return p + 4;
}
