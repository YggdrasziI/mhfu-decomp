/* unit_09AD8278: 0x09AD8278-0x09AD82C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8278_game_task.
 */

/* func_09AD8278_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

void func_09AB4B68_game_task(char *self);

void func_09AD8278_game_task(char *self) {
    if (*(short *)(self + 0x778) <= 0) {
        if (*(unsigned char *)(self + 0x4B5) != 0) {
            func_09AB4B68_game_task(self);
            *(unsigned char *)(self + 0x4B5) = 0;
        }
    } else {
        *(short *)(self + 0x778) -= 1;
    }
}
