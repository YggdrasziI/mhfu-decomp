/* unit_09B31BE8: 0x09B31BE8-0x09B31C18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31BE8_game_task.
 */

/* func_09B31BE8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

void func_09B31BE8_game_task(char *self, u16 idx) {
    char *p = self + 0x790;

    switch (idx) {
    case 0:
        p[0x54] = 0;
        break;
    case 1:
        p[0x55] = 0;
        break;
    case 2:
        p[0x56] = 0;
        break;
    }
}
