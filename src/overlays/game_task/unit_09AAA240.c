/* unit_09AAA240: 0x09AAA240-0x09AAA290, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAA240_game_task.
 */

/* func_09AAA240_game_task (game_task.ovl, ULES01213) */
typedef short s16;

void func_09AAA240_game_task(char *p, s16 d)
{
    *(s16 *)(p + 0x680) += d;
    if (d >= 0) {
        if (*(s16 *)(p + 0x680) >= 0x2000) {
            *(s16 *)(p + 0x680) = 0x2000;
        }
    } else {
        if (*(s16 *)(p + 0x680) <= -0x2000) {
            *(s16 *)(p + 0x680) = -0x2000;
        }
    }
}
