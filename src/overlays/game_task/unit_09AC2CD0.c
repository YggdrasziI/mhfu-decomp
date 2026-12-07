/* unit_09AC2CD0: 0x09AC2CD0-0x09AC2CE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2CD0_game_task.
 */

/* func_09AC2CD0_game_task (game_task.ovl, ULES01213) */
typedef int s32;

s32 func_09AC2CD0_game_task(char *self, s32 arg1) {
    *(s32 *)(self + 0x554) = 0;
    *(s32 *)(self + 0x558) = 0;
    *(s32 *)(self + 0x55C) = 0;
    *(s32 *)(self + 0x560) = 0;
    return arg1;
}
