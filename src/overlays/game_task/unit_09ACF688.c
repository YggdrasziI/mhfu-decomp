/* unit_09ACF688: 0x09ACF688-0x09ACF6B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF688_game_task.
 */

/* func_09ACF688_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;

void func_09ACF688_game_task(char *p) {
    *(s32 *)(p + 0x49C) = *(s32 *)(p + 0x4A8);
    *(char *)(p + 0x54A) = 0;
    *(s16 *)(p + 0x446) = 0;
    *(s16 *)(p + 0x448) = 0;
    *(s16 *)(p + 0x44C) = 0;
    *(s16 *)(p + 0x44E) = 0;
    *(char *)(p + 0x3CF) = 0;
}
