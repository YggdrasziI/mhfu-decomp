/* unit_09ACF548: 0x09ACF548-0x09ACF570, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF548_game_task.
 */

/* func_09ACF548_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;

void func_09ACF548_game_task(char *self, s32 n) {
    *(s32 *)(self + 0x498) += n;
    if (*(s32 *)(self + 0x4A0) < *(s32 *)(self + 0x498)) {
        *(s32 *)(self + 0x498) = *(s32 *)(self + 0x4A0);
    }
}
