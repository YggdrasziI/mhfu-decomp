/* unit_09B67BE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67BE8_game_task.
 */
typedef int s32;
typedef unsigned char u8;

s32 func_09B67BE8_game_task(char *o) {
    return *(u8 *)(o + 0xD8) | 0xA0;
}
