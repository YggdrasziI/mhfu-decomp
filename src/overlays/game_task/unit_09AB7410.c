/* unit_09AB7410: 0x09AB7410-0x09AB741C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB7410_game_task.
 */

/* func_09AB7410_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern int func_09ABAA90_game_task(char *a0, u8 *a1);

int func_09AB7410_game_task(char *a0, u8 *a1) {
    *(unsigned short *)(a0 + 0x500) = a1[0];
    return func_09ABAA90_game_task(a0, a1);
}
