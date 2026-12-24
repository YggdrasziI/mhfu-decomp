/* unit_09AD7708: 0x09AD7708-0x09AD7728, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7708_game_task.
 */

/* func_09AD7708_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

u8 func_09AD7708_game_task(char *p, u16 bit) {
    return (*(u16 *)(p + 0x774) & (1 << bit)) != 0;
}
