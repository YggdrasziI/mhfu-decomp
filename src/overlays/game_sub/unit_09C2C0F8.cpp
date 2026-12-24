/* unit_09C2C0F8: 0x09C2C0F8-0x09C2C270, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2C0F8_game_sub.
 */

/* func_09C2C0F8_game_sub: walks the list at +0x19030; each node not
 * flagged 4 but flagged 1 is unlinked (count at +0x19034), deleted through
 * its virtual method and freed from the heap at +0x19004. Then clears the
 * 0x100 bytes at +0x19AB2 and resets the matching 0x30-byte records at
 * +0x1AB20. C++ for the virtual call; speed setting for the
 * guarded list loop. */

#include "unk_nodes.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

struct Node {
    virtual void vfunc_08(s32);
    Node *next;
    Node *prev;
    char pad[0x48 - 0xC];
    u32 flags;
};

extern "C" {

extern void func_08859C40(void *, Node *);
extern void func_09C56DA8_game_sub(char *);

#define HEAD (*(Node **)&p->unk19030.unk0)
#define COUNT (p->unk19030.unk4)

void func_09C2C0F8_game_sub(Unk09D19760 *p) {
    Node *node;
    Node *next;
    Node *prev;
    s32 i;
    char *q;

    node = HEAD;
    if (node != 0) while (node != 0) {
        next = node->next;
        if ((s32)((node->flags & 4) != 0) != 0) {
            goto next_node;
        }
        if ((s32)((node->flags & 1) != 0) != 1) {
            goto next_node;
        }
        prev = node->prev;
        if (next == 0 && prev == 0) {
            if (HEAD != node) {
                goto del;
            }
            HEAD = 0;
        }
        if (next != 0) {
            if (prev != 0) {
                next->prev = prev;
            } else {
                HEAD = next;
                next->prev = 0;
            }
        }
        if (prev != 0) {
            if (next != 0) {
                prev->next = next;
            } else {
                prev->next = 0;
            }
        }
        COUNT--;
    del:
        if (node != 0) {
            node->vfunc_08(1);
        }
        func_08859C40(&p->unk19004, node);
    next_node:
        node = next;
    }
    for (i = 0, q = (char *)p; i < 0x100; i++, q += 0x30) {
        if (p->unk19AB2[i] != 0) {
            p->unk19AB2[i] = 0;
            func_09C56DA8_game_sub(q + 0x1AB20);
        }
    }
}

}
