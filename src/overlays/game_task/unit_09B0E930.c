/* unit_09B0E930: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E930_game_task.
 */

/* func_09B0E930_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

void func_09B0E980_game_task(void *p);
void func_09B0EAF8_game_task(void *p);

void func_09B0E930_game_task(void *p) {
    switch (*(u8 *)((char *)p + 0x298)) {
    case 0:
        func_09B0E980_game_task(p);
        break;
    case 1:
        func_09B0EAF8_game_task(p);
        break;
    }
}
