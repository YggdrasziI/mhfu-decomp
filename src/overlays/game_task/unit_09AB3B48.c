/* unit_09AB3B48: 0x09AB3B48-0x09AB3B84, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3B48_game_task.
 */

/* func_09AB3B48_game_task (game_task.ovl, ULES01213) */
typedef int s32;

void func_09AB3B48_game_task(char *obj, s32 value) {
    s32 i;
    char *p;

    for (i = 0, p = obj; i < 32; i++, p += 4) {
        if (*(s32 *)(p + 0x188) == value) {
            *(s32 *)(p + 0x188) = 0;
            *(signed char *)(obj + 0x20A) -= 1;
        }
    }
}
