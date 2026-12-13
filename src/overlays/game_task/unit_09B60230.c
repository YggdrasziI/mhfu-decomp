/* unit_09B60230: func_09B60230_game_task, overlay game_task.ovl (ULES01213)
 * Calls func_09B60268_game_task on the object when its u8 at +0x299 is 0x10.
 * Offsets are raw; bounds are a hypothesis.
 */

extern void func_09B60268_game_task(char *);

void func_09B60230_game_task(char *p) {
    switch (*(unsigned char *)(p + 0x299)) {
    case 0x10:
        func_09B60268_game_task(p);
        break;
    }
}
