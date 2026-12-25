/* unit_09C97CE8: 0x09C97CE8-0x09C97D4C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C97CE8_game_sub.
 */
#include "unk_nodes.h"

/* func_09C97CE8_game_sub: walks the list at +0x19030 of the work block and
 * sets bit 3 of +0x48 in every node of kind 0x18 whose +0xC equals id. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct Node {
    char pad0[4];
    struct Node *next;
    char pad8[4];
    char *id;
    char pad10[0x10];
    u32 flags;
    char pad24[0x24];
    u32 w48;
} Node;

extern Unk09D19760 *D_09D19760_game_sub;

void func_09C97CE8_game_sub(char *id) {
    Node *n;
    Node *next;

    n = (Node *)D_09D19760_game_sub->unk19030.unk0;
    if (n != 0) do {
        next = n->next;
        if ((u8)((n->flags & 0xFF000000) >> 24) == 0x18 && n->id == id) {
            n->w48 |= 8;
        }
        n = next;
    } while (n != 0);
}
