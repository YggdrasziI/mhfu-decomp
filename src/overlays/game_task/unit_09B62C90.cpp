/* unit_09B62C90: 0x09B62C90-0x09B62DA0, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B62C90_game_task.
 */

/* func_09B62C90_game_task: when the list at +0x502C (tail +0x5030, count
 * +0x5034) is not empty, calls each node's virtual method at +0xC; nodes
 * for which func_09B67670_game_task returns 1 are unlinked, deleted
 * through their virtual method at +0x8 and freed from the heap at +0x5000.
 * C++ for the virtual calls through $t9.
 */

#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;

struct Node {
    virtual void vfunc_08(s32);
    virtual void vfunc_0C(void);
    Node *next;
    Node *prev;
};

extern "C" {

extern void func_08859C40(void *, Node *);
extern u8 func_09B67670_game_task(Node *);

#define HEAD (*(Node **)&p->unk502C)
#define TAIL (*(Node **)&p->unk5030)
#define COUNT p->unk5034

void func_09B62C90_game_task(Unk09C18FD0 *p) {
    Node *next;
    Node *node;
    Node *a;
    Node *b;

    if (COUNT == 0) {
        return;
    }
    next = HEAD;
    if (next != 0) do {
        next->vfunc_0C();
        node = next;
        next = next->next;
        if (func_09B67670_game_task(node) == 1) {
            a = node->next;
            b = node->prev;
            if (a == 0 && b == 0) {
                if (HEAD != node) {
                    goto del;
                }
                HEAD = 0;
            }
            if (a != 0) {
                if (b != 0) {
                    a->prev = b;
                } else {
                    HEAD = a;
                    a->prev = 0;
                }
            }
            if (b != 0) {
                if (a != 0) {
                    b->next = a;
                } else {
                    b->next = 0;
                    TAIL = b;
                }
            }
            COUNT--;
        del:
            if (node != 0) {
                node->vfunc_08(1);
            }
            func_08859C40(&p->unk5000, node);
        }
    } while (next != 0);
}

}
