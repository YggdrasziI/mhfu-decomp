/* unit_09B67628: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67628_game_task.
 */
typedef int s32;
typedef unsigned short u16;

s32 func_09B67628_game_task(char *o, s32 mask) {
    return *(u16 *)(o + 0xC0) & mask;
}
