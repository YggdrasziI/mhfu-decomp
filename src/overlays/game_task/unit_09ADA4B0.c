/* unit_09ADA4B0: 0x09ADA4B0-0x09ADA4D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA4B0_game_task.
 */

/* func_09ADA4B0_game_task (game_task.ovl, ULES01213) */
typedef short s16;

extern void func_08865EC0(char *arg0);

void func_09ADA4B0_game_task(char *arg0) {
    func_08865EC0(arg0);
    *(s16 *)(arg0 + 0x3CA) = 0;
}
