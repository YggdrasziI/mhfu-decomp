/* unit_09B01228: 0x09B01228-0x09B01258, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B01228_game_task.
 */

/* func_09B01228_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B049F0_game_task(char *);

void func_09B01228_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09B049F0_game_task(p);
        break;
    }
}
