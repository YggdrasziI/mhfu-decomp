/* unit_09AD7F00: 0x09AD7F00-0x09AD7F48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7F00_game_task.
 */

/* func_09AD7F00_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern char *D_089CC438;

s32 func_09AD7F00_game_task(char *p) {
    if (*(u8 *)(p + 0x57B) == 0) {
        if (*(u8 *)(D_089CC438 + 0x422) == 1 && *(u8 *)(p + 0x298) != 6) {
            *(u8 *)(p + 0x57B) = 1;
            return 1;
        }
    }
    return 0;
}
