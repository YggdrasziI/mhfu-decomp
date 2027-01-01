/* unit_09C33678: 0x09C33678-0x09C336EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C33678_game_sub.
 */
#include "unk_nodes.h"

/* func_09C33678_game_sub: walks the object list at +0x19030 and returns 1
 * when an object has kind 0x16 (top byte of +0x20), byte +0x24 equal to 1
 * and word +0xC equal to id; 0 otherwise. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct Node {
    char pad0[0x4];
    struct Node *next;
    char pad8[0x4];
    void *id;
    char pad10[0x10];
    u32 flags;
    u8 state;
} Node;

s32 func_09C33678_game_sub(Unk09D19760 *p, void *id) {
    Node *n;
    Node *next;

    n = (Node *)p->unk19030.unk0;
    if (n != 0) {
        if (n != 0) do {
            next = n->next;
            if ((u8)((n->flags & 0xFF000000) >> 24) == 0x16 && n->state == 1 && n->id == id) {
                return 1;
            }
            n = next;
        } while (n != 0);
    }
    return 0;
}
