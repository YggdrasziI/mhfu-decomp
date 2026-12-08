/* unit_09AD8338: 0x09AD8338-0x09AD8358, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8338_game_task.
 */

/* func_09AD8338_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;

extern char *D_08A62C7C;

s32 func_09AD8338_game_task(void) {
    return (*(u32 *)(D_08A62C7C + 0x28) & 0x20000000) != 0;
}
