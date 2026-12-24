/* unit_09B62E00: func_09B62E00_game_task, overlay game_task.ovl (ULES01213)
 * When the word at +0x5034 is non-zero, walks the linked list starting at
 * +0x502C (next pointer at +4) and calls func_09B67698_game_task on each
 * node. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_nodes.h"

typedef int s32;

extern void func_09B67698_game_task(Unk09C18FD0_502C *);

void func_09B62E00_game_task(Unk09C18FD0 *p) {
    char *n;

    if (p->unk5034 != 0) {
        n = ((char *)p->unk502C);
        if (n != 0) {
            do {
                func_09B67698_game_task((Unk09C18FD0_502C *)n);
                n = *(char **)(n + 4);
            } while (n != 0);
        }
    }
}
