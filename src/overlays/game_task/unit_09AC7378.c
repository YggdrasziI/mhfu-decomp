/* unit_09AC7378: 0x09AC7378-0x09AC73B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7378_game_task.
 */

/* func_09AC7378_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern char D_09BB89B0_game_task[];

void func_09AC7378_game_task(char *e, s32 i) {
    *(char **)(e + 0x644) = i * 0x20 + (D_09BB89B0_game_task + *(u8 *)(e + 0x1E8) * 0x1D0) + 0x60;
}
