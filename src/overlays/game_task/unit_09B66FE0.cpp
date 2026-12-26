/* unit_09B66FE0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66FE0_game_task.
 */
#include "unk_nodes.h"

/* func_09B66FE0_game_task: calls the virtual method at +0x1C of every node
 * of the list at +0x502C (count +0x5034). */

extern "C" void func_09B66FE0_game_task(Unk09C18FD0 *p) {
    Unk09C18FD0_502C *n;

    if (p->unk5034 != 0) {
        n = ((Unk09C18FD0_502C *)p->unk502C);
        if (n != 0) {
            do {
                n->vfunc_1C();
                n = n->unk4;
            } while (n != 0);
        }
    }
}
