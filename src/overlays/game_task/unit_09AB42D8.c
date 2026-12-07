/* unit_09AB42D8: 0x09AB42D8-0x09AB42E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB42D8_game_task.
 */

/* func_09AB42D8_game_task (game_task.ovl, ULES01213) */
typedef int s32;

void func_09AB42D8_game_task(char *self, s32 value) {
    *(s32 *)(self + 0x148) = value;
}
