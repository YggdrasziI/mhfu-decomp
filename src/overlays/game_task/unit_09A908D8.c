/* unit_09A908D8: 0x09A908D8-0x09A908F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A908D8_game_task.
 */

typedef unsigned char u8;
typedef short s16;

void func_09A908D8_game_task(u8 *p)
{
    *(s16 *)(p + 0x442) = 0;
    *(s16 *)(p + 0x440) = 0;
    p[0x641] = 30;
}
