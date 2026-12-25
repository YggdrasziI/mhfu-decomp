/* func_09C97D50_game_sub: walks the object list at D_09D19760_game_sub +
 * 0x19030; for each object of kind 0x18 (top byte of +0x20) whose word +0xC
 * equals id: when byte +0x24 is 1 or 2 and h76 - h38 > n (h38 < h76), clears
 * the result flag; otherwise sets bit 3 of +0x48. Returns the flag (1 when no
 * object cleared it). */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Node {
    char pad0[0x4];
    struct Node *next;
    char pad8[0x4];
    char *id;
    char pad10[0x10];
    u32 flags;
    u8 state;
    char pad25[0x13];
    s16 h38;
    char pad3A[0xE];
    u32 f48;
    char pad4C[0x2A];
    s16 h76;
} Node;

extern Unk09D19760 *D_09D19760_game_sub;

s32 func_09C97D50_game_sub(char *id, s16 n) {
    s8 r;
    Node *p;
    Node *next;

    p = (Node *)D_09D19760_game_sub->unk19030.unk0;
    r = 1;
    if (p != 0) do {
        next = p->next;
        if ((u8)((p->flags & 0xFF000000) >> 24) == 0x18 && p->id == id) {
            if ((u32)(p->state - 1) < 2 && p->h76 > p->h38 && n < p->h76 - p->h38) {
                r = 0;
            } else {
                p->f48 |= 8;
            }
        }
        p = next;
    } while (p != 0);
    return r == 1;
}
