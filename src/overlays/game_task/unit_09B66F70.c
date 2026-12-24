/* unit_09B66F70: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66F70_game_task.
 */
#include "unk_nodes.h"

/* func_09B66F70_game_task: returns 1 when the list at +0x502C (count
 * +0x5034) holds at least n nodes with the given bytes at +0xC and +0xD. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

typedef struct Node {
    void *vt;
    struct Node *next;
    struct Node *prev;
    u8 xC;
    u8 xD;
} Node;

u8 func_09B66F70_game_task(Unk09C18FD0 *t, u8 a, u8 b, u8 n) {
    Node *p;
    s32 count = 0;

    if (t->unk5034 != 0) {
        for (p = ((Node *)t->unk502C); p != 0; p = p->next) {
            if (p->xC == a && p->xD == b) {
                count++;
                if (count >= n) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
