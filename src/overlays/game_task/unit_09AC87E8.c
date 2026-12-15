/* unit_09AC87E8: 0x09AC87E8-0x09AC8818, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC87E8_game_task.
 */

/* func_09AC87E8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern void func_09AC8818_game_task(char *self);

void func_09AC87E8_game_task(char *self, int arg1, int arg2) {
    *(u8 *)(self + 0x769) = 0;
    func_09AC8818_game_task(self);
    *(u8 *)(self + 0x4B7) = 1;
}
