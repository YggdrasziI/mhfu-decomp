/* unit_09AB42C8: 0x09AB42C8-0x09AB42D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB42C8_game_task.
 */

/* func_09AB42C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;

/* Returns b plus the byte offset stored at b + 0x8; a is unused. */
char *func_09AB42C8_game_task(void *a, char *b) {
    return b + *(s32 *)(b + 0x8);
}
