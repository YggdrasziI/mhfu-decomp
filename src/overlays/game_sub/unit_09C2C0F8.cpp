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

extern "C" {

extern void func_08859C40(void *, Unk09D19760_19030_0 *);
extern void func_09C56DA8_game_sub(char *);

#define HEAD (*(Unk09D19760_19030_0 **)&p->unk19030.unk0)
#define COUNT (p->unk19030.unk4)

void func_09C2C0F8_game_sub(Unk09D19760 *p) {
    Unk09D19760_19030_0 *node;
    Unk09D19760_19030_0 *next;
    Unk09D19760_19030_0 *prev;
    s32 i;
    char *q;

    node = HEAD;
    if (node != 0) while (node != 0) {
        next = node->unk4;
        if ((s32)((node->unk48 & 4) != 0) != 0) {
            goto next_node;
        }
        if ((s32)((node->unk48 & 1) != 0) != 1) {
            goto next_node;
        }
        prev = node->unk8;
        if (next == 0 && prev == 0) {
            if (HEAD != node) {
                goto del;
            }
            HEAD = 0;
        }
        if (next != 0) {
            if (prev != 0) {
                next->unk8 = prev;
            } else {
                HEAD = next;
                next->unk8 = 0;
            }
        }
        if (prev != 0) {
            if (next != 0) {
                prev->unk4 = next;
            } else {
                prev->unk4 = 0;
            }
        }
        COUNT--;
    del:
        delete node;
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
