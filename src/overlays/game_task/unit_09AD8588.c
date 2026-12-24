/* unit_09AD8588: 0x09AD8588-0x09AD85A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8588_game_task.
 */

/* func_09AD8588_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;

u8 func_09AD8588_game_task(char *p) {
    if (*(s8 *)(p + 0x5F0) != 0) {
        return 1;
    }
    return *(s8 *)(p + 0x5F2) != 0;
}
