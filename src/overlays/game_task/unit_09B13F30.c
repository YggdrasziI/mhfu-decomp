/* unit_09B13F30: 0x09B13F30-0x09B13FB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13F30_game_task.
 */

/* func_09B13F30_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern void func_09B13FB8_game_task(void *p);
extern void func_09B13FC0_game_task(void *p);
extern void func_09B13FC8_game_task(void *p);
extern void func_09B13FD0_game_task(void *p);

void func_09B13F30_game_task(void *p) {
    switch (*(u8 *)((char *)p + 0x299)) {
    case 0:
        func_09B13FB8_game_task(p);
        break;
    case 1:
        func_09B13FC0_game_task(p);
        break;
    case 2:
        func_09B13FC8_game_task(p);
        break;
    case 3:
        func_09B13FD0_game_task(p);
        break;
    }
}
