/* unit_09B56010: 0x09B56010-0x09B56078, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56010_game_task.
 */

/* func_09B56010_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B55938_game_task(char *p);
extern void func_09B55B60_game_task(char *p);
extern void func_09B55EB0_game_task(char *p);

void func_09B56010_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B55938_game_task(p);
        break;
    case 1:
        func_09B55B60_game_task(p);
        break;
    case 2:
        func_09B55EB0_game_task(p);
        break;
    }
}
