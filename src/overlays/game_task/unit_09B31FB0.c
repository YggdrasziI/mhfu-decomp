/* unit_09B31FB0: 0x09B31FB0-0x09B31FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31FB0_game_task.
 */

/* func_09B31FB0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

s32 func_09B31FB0_game_task(char *self) {
    return *(u8 *)(self + 0x613) != 0;
}
