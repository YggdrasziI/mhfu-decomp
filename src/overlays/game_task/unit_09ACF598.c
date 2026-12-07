/* unit_09ACF598: 0x09ACF598-0x09ACF5C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF598_game_task.
 */

/* func_09ACF598_game_task (game_task.ovl, ULES01213) */
typedef int s32;

void func_09ACF598_game_task(char *p, s32 add) {
    s32 v = *(s32 *)(p + 0x49C) + add;
    s32 max;

    *(s32 *)(p + 0x49C) = v;
    max = *(s32 *)(p + 0x4A8);
    if (max < v) {
        *(s32 *)(p + 0x49C) = max;
    }
}
