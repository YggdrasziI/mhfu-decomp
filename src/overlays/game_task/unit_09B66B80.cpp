/* unit_09B66B80: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66B80_game_task.
 */
/* func_09B66B80_game_task: walks the list at +0x502C (tail +0x5030, count
 * +0x5034); nodes whose byte at +0x75 is 0 are unlinked, deleted through
 * their virtual method at +0x8 and freed from the heap at +0x5000.
 * C++ for the virtual call through $t9. */

#include "unk_nodes.h"

extern "C" {

extern void func_08859C40(void *, Unk09C18FD0_502C *);

#define HEAD (*(Unk09C18FD0_502C **)&p->unk502C)
#define TAIL (*(Unk09C18FD0_502C **)&p->unk5030)
#define COUNT p->unk5034

void func_09B66B80_game_task(Unk09C18FD0 *p) {
    Unk09C18FD0_502C *next;
    Unk09C18FD0_502C *node;
    Unk09C18FD0_502C *a;
    Unk09C18FD0_502C *b;

    if (COUNT == 0) {
        return;
    }
    next = HEAD;
    if (next != 0) do {
        node = next;
        next = next->unk4;
        if (node->unk75 == 0) {
            a = next;
            b = node->unk8;
            if (a == 0 && b == 0) {
                if (HEAD != node) {
                    goto del;
                }
                HEAD = 0;
            }
            if (a != 0) {
                if (b != 0) {
                    a->unk8 = b;
                } else {
                    HEAD = a;
                    a->unk8 = 0;
                }
            }
            if (b != 0) {
                if (a != 0) {
                    b->unk4 = a;
                } else {
                    b->unk4 = 0;
                    TAIL = b;
                }
            }
            COUNT--;
        del:
            delete node;
            func_08859C40(&p->unk5000, node);
        }
    } while (next != 0);
}

}
