/* unit_09B1CE10: 0x09B1CE10-0x09B1CE50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CE10_game_task.
 */

/* func_09B1CE10_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

void func_09B1CF08_game_task(char *self);

void func_09B1CE10_game_task(char *self) {
    *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
    *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09B1CF08_game_task(self);
        break;
    default:
        break;
    }
}
