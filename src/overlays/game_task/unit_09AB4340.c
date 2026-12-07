/* unit_09AB4340: 0x09AB4340-0x09AB4364, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB4340_game_task (twin of the
 * BOOT.BIN func_088DC748).
 */

/* func_09AB4340_game_task (game_task.ovl, ULES01213) */
typedef int s32;

s32 func_09AB4340_game_task(char *arg0) {
    s32 var_v0;

    var_v0 = *(s32 *)(arg0 + 4);
    if (*(s32 *)arg0 & 0x80000000) {
        var_v0 -= 1;
    }
    return var_v0;
}
