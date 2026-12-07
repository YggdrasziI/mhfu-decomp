/* unit_09AC1428: 0x09AC1428-0x09AC1478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1428_game_task.
 */

/* func_09AC1428_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09ACF598_game_task(char *self, s32 arg);

u8 *func_09AC1428_game_task(char *self, u8 *p) {
    if (*p != 0) {
        return p + 1;
    }
    func_09ACF598_game_task(self, *(s32 *)(self + 0x4A8) / 2);
    return p + 1;
}
