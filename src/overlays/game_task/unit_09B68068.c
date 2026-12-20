/* unit_09B68068: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68068_game_task.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_09B68068_game_task(char *o, u16 arg1)
{
    if (*(u8 *)(o + 0x88) == 9) {
        return 0;
    }
    return arg1 % 100 < 40;
}
