/* unit_09B1D308: 0x09B1D308-0x09B1D370, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D308_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

s32 func_09B1D308_game_task(u8 *p)
{
    if (p[0x1E8] != 0x30 && p[0x1E8] != 0x56) {
        return 0;
    }
    if (p[0x280] != 2) {
        if (p[0x613] == 0 && *(s8 *)(p + 0x579) < 2) {
            return 1;
        }
    }
    return 0;
}
