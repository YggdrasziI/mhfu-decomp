/* unit_09ABCB30: 0x09ABCB30-0x09ABCB40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABCB30_game_task.
 */

/* func_09ABCB30_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;

s32 func_09ABCB30_game_task(char *self, s32 arg1) {
    *(s16 *)(self + 0x506) = 8;
    return arg1;
}
