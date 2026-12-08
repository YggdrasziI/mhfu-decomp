/* unit_09AE34B8: 0x09AE34B8-0x09AE3520, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE34B8_game_task.
 */

/* func_09AE34B8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AE2AE8_game_task(char *p);
extern void func_09AE2FD8_game_task(char *p);
extern void func_09AE3438_game_task(char *p);

void func_09AE34B8_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09AE2AE8_game_task(p);
        break;
    case 1:
        func_09AE2FD8_game_task(p);
        break;
    case 2:
        func_09AE3438_game_task(p);
        break;
    }
}
