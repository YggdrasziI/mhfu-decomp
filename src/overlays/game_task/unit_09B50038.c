/* unit_09B50038: 0x09B50038-0x09B50068, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50038_game_task.
 */

/* func_09B50038_game_task (game_task.ovl, ULES01213): calls
 * func_09B50030_game_task(p) when the byte at 0x299 is 0.
 */
typedef unsigned char u8;

extern void func_09B50030_game_task(char *p);

void func_09B50038_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B50030_game_task(p);
        break;
    }
}
