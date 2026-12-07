/* unit_09AC2CE8: 0x09AC2CE8-0x09AC2D40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2CE8_game_task.
 */

/* func_09AC2CE8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

s32 func_09AC2CE8_game_task(char *p, s32 arg1) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (*(u8 *)(p + 0x6D9) & (1 << i)) {
            *(s16 *)(p + 0x504) = i;
        }
    }
    if (*(u8 *)(p + 0x6DB)) {
        *(u8 *)(p + 0x57A) = 2;
    }
    *(s16 *)(p + 0x506) = 1;
    *(s16 *)(p + 0x508) = 0;
    return arg1;
}
