/* unit_09B66FE0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66FE0_game_task.
 */
#include "unk_nodes.h"

/* func_09B66FE0_game_task: calls the virtual method at +0x1C of every node
 * of the list at +0x502C (count +0x5034). */

typedef int s32;

struct Node {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    Node *next;
};

extern "C" void func_09B66FE0_game_task(Unk09C18FD0 *p) {
    Node *n;

    if (p->unk5034 != 0) {
        n = ((Node *)p->unk502C);
        if (n != 0) {
            do {
                n->v1C();
                n = n->next;
            } while (n != 0);
        }
    }
}
