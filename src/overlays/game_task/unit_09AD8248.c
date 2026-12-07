/* unit_09AD8248: 0x09AD8248-0x09AD8278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8248_game_task.
 */

/* func_09AD8248_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AD8778_game_task(char *p, int a);

void func_09AD8248_game_task(char *p) {
    func_09AD8778_game_task(p, 0);
    *(u8 *)(p + 0x613) = 0;
}
