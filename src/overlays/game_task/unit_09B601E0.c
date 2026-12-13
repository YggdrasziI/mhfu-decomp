/* unit_09B601E0: func_09B601E0_game_task, overlay game_task.ovl (ULES01213)
 * Dispatches on the u8 at +0x299: 0 calls func_09B5FC80_game_task, 1 calls
 * func_09B5FED0_game_task. Offsets are raw; bounds are a hypothesis.
 */

typedef unsigned char u8;

extern void func_09B5FC80_game_task(char *);
extern void func_09B5FED0_game_task(char *);

void func_09B601E0_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B5FC80_game_task(p);
        break;
    case 1:
        func_09B5FED0_game_task(p);
        break;
    }
}
