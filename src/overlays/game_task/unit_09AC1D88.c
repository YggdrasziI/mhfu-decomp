/* unit_09AC1D88: 0x09AC1D88-0x09AC1DC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1D88_game_task.
 */

/* func_09AC1D88_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_09AC1D88_game_task(char *p, s32 v)
{
    char *q = *(char **)(p + 0x5C4);

    *(u16 *)(p + 0x506) = 1;
    *(u16 *)(p + 0x508) = 0;
    if (q == 0) {
        *(u16 *)(p + 0x504) = 0xFF;
    } else {
        *(u16 *)(p + 0x504) = *(u8 *)(q + 0x542);
    }
    *(u8 *)(p + 0x511) = *(u16 *)(p + 0x504);
    return v;
}
