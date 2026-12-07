/* unit_09AA9128: 0x09AA9128-0x09AA9144, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA9128_game_task.
 */

/* func_09AA9128_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;

void func_09AA9128_game_task(char *p) {
    *(u32 *)(p + 0x614) &= ~0x1000;
    *(u8 *)(p + 0x564) = 0;
    *(s16 *)(p + 0x680) = 0;
}
