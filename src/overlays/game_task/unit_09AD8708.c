/* unit_09AD8708: 0x09AD8708-0x09AD8768, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8708_game_task.
 */

/* func_09AD8708_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

extern void func_09AD8778_game_task(char *p, unsigned char a);

void func_09AD8708_game_task(char *p, int b) {
    *(short *)(p + 0x35E) = 5;
    *(short *)(p + 0x2BA) = 5;
    func_09AD8778_game_task(p, 2);
    *(unsigned char *)(p + 0x4B6) = 2;
    if (b == 0) {
        *(unsigned char *)(p + 0x5F0) = 5;
    } else {
        *(unsigned char *)(p + 0x5F2) = 5;
    }
}
