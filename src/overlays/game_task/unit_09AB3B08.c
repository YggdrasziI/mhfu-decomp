/* unit_09AB3B08: 0x09AB3B08-0x09AB3B44, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3B08_game_task.
 */

/* func_09AB3B08_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;

void func_09AB3B08_game_task(char *self, s32 value) {
    s32 i;
    char *p;

    for (i = 0, p = self; i < 32; i++) {
        if (*(s32 *)(p + 0x108) == value) {
            *(s32 *)(p + 0x108) = 0;
            (*(s8 *)(self + 0x209))--;
        }
        p += 4;
    }
}
