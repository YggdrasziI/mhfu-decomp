/* unit_09A872D8: 0x09A872D8-0x09A87328, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A872D8_game_task.
 */

typedef unsigned char u8;
typedef int s32;

s32 func_09A872D8_game_task(u8 *a0)
{
    u8 *p = *(u8 **)(a0 + 0x1214);
    s32 ret = 0;
    if (p[0x280] == 2) {
        ret = 1;
    }
    if (p[0x298] == 0) {
        if (p[0x299] == 0x1B || p[0x299] == 0x3A) {
            ret = 1;
        }
    }
    return ret;
}
