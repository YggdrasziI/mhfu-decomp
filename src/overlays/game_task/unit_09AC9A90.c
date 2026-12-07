/* unit_09AC9A90: 0x09AC9A90-0x09AC9AC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9A90_game_task.
 */

/* func_09AC9A90_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern char D_09BB89B0_game_task[];

void func_09AC9A90_game_task(char *self) {
    *(s32 *)(self + 0x414) = *(s16 *)(D_09BB89B0_game_task + *(u8 *)(self + 0x1E8) * 0x1D0 + 0x134);
    *(u8 *)(self + 0x4B5) = 0;
}
