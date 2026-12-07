/* unit_09AB42E0: 0x09AB42E0-0x09AB42E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB42E0_game_task.
 */

/* func_09AB42E0_game_task (game_task.ovl, ULES01213) */
typedef int s32;

void func_09AB42E0_game_task(char *obj, s32 value) {
    *(s32 *)(obj + 0x14C) = value;
}
