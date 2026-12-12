/* unit_09B1DFB0: 0x09B1DFB0-0x09B1E000, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1DFB0_game_task.
 */

/* func_09B1DFB0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef float f32;

f32 func_09B1DFB0_game_task(char *self) {
    char *p = self + 0x790;
    if ((s32)((*(s32 *)(self + 0x638) & 0x20) != 0) == 0) {
        return *(s16 *)(p + 0x4A) / 8.0f;
    }
    return *(s16 *)(p + 0x4A) / 5.0f;
}
