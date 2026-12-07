/* unit_09ABA340: 0x09ABA340-0x09ABA3B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA340_game_task.
 */

/* func_09ABA340_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_09ABA340_game_task(char *p, s32 a1) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (*(u8 *)(p + 0x503) & (1 << i)) {
            *(u16 *)(p + 0x504) = i;
            *(u8 *)(p + 0x511) = *(u16 *)(p + 0x504);
        }
    }
    *(u16 *)(p + 0x506) = 1;
    *(u16 *)(p + 0x508) = 0;
    if (*(u8 *)(p + 0x6DB)) {
        *(u8 *)(p + 0x512) = 2;
    }
    *(u8 *)(p + 0x4C1) &= 0xEE;
    return a1;
}
