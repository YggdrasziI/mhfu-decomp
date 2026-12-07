/* unit_09AC9AC8: 0x09AC9AC8-0x09AC9B08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9AC8_game_task.
 */

/* func_09AC9AC8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09AC9AC8_game_task(u8 *p, u8 v)
{
    if (v != 2) {
        switch (v) {
        case 1:
            p[0x6DE] = v;
            break;
        }
    } else if (p[0x6DE] != 1) {
        p[0x6DE] = v;
    }
}
