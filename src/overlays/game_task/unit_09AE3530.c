/* unit_09AE3530: 0x09AE3530-0x09AE3580, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE3530_game_task.
 */

/* func_09AE3530_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AE3520_game_task(char *p);
extern void func_09AE3528_game_task(char *p);

void func_09AE3530_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09AE3520_game_task(p);
        break;
    case 1:
        func_09AE3528_game_task(p);
        break;
    }
}
