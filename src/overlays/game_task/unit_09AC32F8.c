/* unit_09AC32F8: 0x09AC32F8-0x09AC3328, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC32F8_game_task.
 */

/* func_09AC32F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

s32 func_09AC32F8_game_task(char *self, u8 idx) {
    s32 *tbl = ((s32 **)(*(char **)(self + 0x4C8)))[2];
    if (tbl == 0) {
        return 0;
    }
    return tbl[idx];
}
