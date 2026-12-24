/* unit_09C899B8: 0x09C899B8-0x09C89A8C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C899B8_game_sub.
 */
#include "unk_nodes.h"

/* func_09C899B8_game_sub: when the object is set, takes a node from the pool
 * at D_09D19760_game_sub (func_09C2ED18_game_sub), initialises it, stores the
 * object, a byte and a halfword, and pushes it at the head of the list at
 * +0x19030 (count at +0x19034). Names and structures are hypotheses read
 * from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Node {
    char pad0[4];
    struct Node *next;
    struct Node *prev;
    void *obj;
    char pad10[0x24 - 0x10];
    u8 b24;
    char pad25[0x2B - 0x25];
    u8 b2B;
    char pad2C[0x3A - 0x2C];
    s16 h3A;
} Node;

extern Unk09D19760 *D_09D19760_game_sub;
extern Node *func_09C2ED18_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Node *);

void func_09C899B8_game_sub(void *obj, s16 h, u8 b) {
    Node *n;
    Unk09D19760 *g;

    if (obj == 0) {
        return;
    }
    n = func_09C2ED18_game_sub(D_09D19760_game_sub);
    if (n == 0) {
        return;
    }
    func_09C56ED8_game_sub(n);
    n->b24 = b;
    n->b2B = 0;
    n->h3A = h;
    n->obj = obj;
    g = D_09D19760_game_sub;
    n->prev = 0;
    n->next = 0;
    if (g->unk19030.unk0 != 0) {
        n->next = (Node *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)n;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)n;
    g->unk19030.unk4 = g->unk19030.unk4 + 1;
}
