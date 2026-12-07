/* unit_09AB3AC8: 0x09AB3AC8-0x09AB3B08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3AC8_game_task.
 */

/* func_09AB3AC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;

void func_09AB3AC8_game_task(char *self, s32 value) {
    s32 i;
    char *p;

    for (i = 0, p = self; i < 32; i++) {
        if (*(s32 *)(p + 0x88) == value) {
            *(s32 *)(p + 0x88) = 0;
            (*(s8 *)(self + 0x208))--;
        }
        p += 4;
    }
}
