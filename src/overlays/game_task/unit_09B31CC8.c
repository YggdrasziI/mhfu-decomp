/* unit_09B31CC8: 0x09B31CC8-0x09B31D00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31CC8_game_task.
 */

/* func_09B31CC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

s32 func_09B31CC8_game_task(char *p) {
    u8 k = *(u8 *)(p + 0x1E8);

    if (k == 0x33 || k == 0x54 || k == 0x3D) {
        return 1;
    }
    return 0;
}
