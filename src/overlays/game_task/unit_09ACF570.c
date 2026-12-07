/* unit_09ACF570: 0x09ACF570-0x09ACF598, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF570_game_task.
 */

/* func_09ACF570_game_task (game_task.ovl, ULES01213) */
typedef int s32;

void func_09ACF570_game_task(char *p, s32 n) {
    s32 v = *(s32 *)(p + 0x494) + n;
    s32 max;

    *(s32 *)(p + 0x494) = v;
    max = *(s32 *)(p + 0x4A4);
    if (max < v) {
        *(s32 *)(p + 0x494) = max;
    }
}
