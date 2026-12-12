/* unit_09B586F0: 0x09B586F0-0x09B58720, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B586F0_game_task.
 */

/* func_09B586F0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B586E8_game_task(char *p);

void func_09B586F0_game_task(char *p) {
    /* A one-case switch gives the beqz to the call and the b to the
     * epilogue; an if gives bnezl. */
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B586E8_game_task(p);
        break;
    }
}
