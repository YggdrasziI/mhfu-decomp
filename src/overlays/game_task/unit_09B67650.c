/* unit_09B67638: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67638_game_task.
 */
typedef int s32;
typedef unsigned short u16;

s32 func_09B67650_game_task(char *o, s32 mask) {
    s32 ret = *(u16 *)(o + 0xC0) & mask;

    *(u16 *)(o + 0xC0) &= (u16)~mask;
    return ret;
}
