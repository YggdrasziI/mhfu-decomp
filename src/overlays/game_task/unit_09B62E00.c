/* unit_09B62E00: func_09B62E00_game_task, overlay game_task.ovl (ULES01213)
 * When the word at +0x5034 is non-zero, walks the linked list starting at
 * +0x502C (next pointer at +4) and calls func_09B67698_game_task on each
 * node. Offsets are raw; bounds are a hypothesis.
 */

typedef int s32;

extern void func_09B67698_game_task(char *);

void func_09B62E00_game_task(char *p) {
    char *n;

    if (*(s32 *)(p + 0x5034) != 0) {
        n = *(char **)(p + 0x502C);
        if (n != 0) {
            do {
                func_09B67698_game_task(n);
                n = *(char **)(n + 4);
            } while (n != 0);
        }
    }
}
