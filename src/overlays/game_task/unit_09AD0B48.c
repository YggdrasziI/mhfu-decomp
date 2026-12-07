/* unit_09AD0B48: 0x09AD0B48-0x09AD0B88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0B48_game_task.
 */

/* func_09AD0B48_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;

extern s8 D_09BCF148_game_task[];

void func_09AD0B48_game_task(char *p) {
    *(s16 *)(p + 0x550) += (s16)(D_09BCF148_game_task[*(u16 *)(p + 0x322) & 0x1F] * 1800);
}
