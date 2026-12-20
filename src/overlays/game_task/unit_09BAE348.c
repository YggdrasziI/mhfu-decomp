/* unit_09BAE348: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAE348_game_task.
 */
typedef unsigned char u8;
typedef short s16;
typedef int s32;

s32 func_09BAE348_game_task(char *p, s16 n) {
    switch (*(u8 *)(p + 0x1E8)) {
    case 7:
        return *(s16 *)(p + 0x1140) >= n;
    }
    return 0;
}
