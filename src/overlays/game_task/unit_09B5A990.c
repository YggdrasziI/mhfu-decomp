/* unit_09B5A990: 0x09B5A990-0x09B5A9A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A990_game_task.
 */

/* func_09B5A990_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

void func_09B5A990_game_task(char *a0) {
    *(u8 *)(a0 + 0x4B4) = 5;
    *(s16 *)(a0 + 0x35E) = 5;
}
