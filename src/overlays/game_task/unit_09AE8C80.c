/* unit_09AE8C80: 0x09AE8C80-0x09AE8CA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE8C80_game_task.
 */

/* func_09AE8C80_game_task (game_task.ovl, ULES01213) */
#pragma opt_rebuildconditionals off
typedef int s32;

s32 func_09AE8C80_game_task(char *self) {
    if ((s32)((*(s32 *)(self + 0x410) & 0x20) != 0) == 1) {
        return 1;
    }
    return 0;
}
