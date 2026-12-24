/* unit_09C33980: 0x09C33980-0x09C339D4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C33980_game_sub.
 */
#include "unk_nodes.h"

/* func_09C33980_game_sub: returns the n-th node after the list head stored at
 * p + 0x19030 (following the word at +4 of each node), or 0 when n is not
 * below the count at p + 0x19034 or the list ends early.
 * The null test is a one-case switch: an if gives bnezl instead of the
 * original beqzl with the zero return in its slot. */

typedef int s32;

typedef struct Node {
    s32 unk0;
    struct Node *next;
} Node;

Node *func_09C33980_game_sub(Unk09D19760 *p, s32 n) {
    Node *e;
    s32 i;

    if (n >= p->unk19030.unk4) {
        return 0;
    }
    e = (Node *)p->unk19030.unk0;
    i = 0;
    if (n > 0) {
        do {
            e = e->next;
            switch ((s32)e) {
            case 0:
                return 0;
            }
        } while (++i < n);
    }
    return e;
}
