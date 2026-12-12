/* unit_09B17FE0: 0x09B17FE0-0x09B18030, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17FE0_game_task.
 */

/* func_09B17FE0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B17D80_game_task(void *);
extern void func_09B17EB8_game_task(void *);

void func_09B17FE0_game_task(void *p) {
    switch (*((u8 *)p + 0x299)) {
    case 0:
        func_09B17D80_game_task(p);
        break;
    case 1:
        func_09B17EB8_game_task(p);
        break;
    }
}
