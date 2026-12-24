/* unit_09A7A458: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7A458_lobby_task.
 */
#include "unk_lobby.h"
#pragma optimize_for_size off

typedef int s32;
typedef float f32;

typedef struct Node {
    char pad_0[0x2F4];
    struct Node *next; /* 0x2F4 */
    f32 dist;          /* 0x2F8 */
    short rank;        /* 0x2FC */
} Node;

void func_09A7A458_lobby_task(Unk09B22D70 *arg0, Node **arg1, Node *arg2) {
    Node *first = *arg1;
    Node *cur;
    Node *prev;

    if (first == 0) {
        *arg1 = arg2;
        return;
    }
    cur = first;
    prev = 0;
    for (; cur != 0; cur = cur->next) {
        short rank = arg2->rank;
        unsigned short cur_rank = *(unsigned short *)&cur->rank;

        if (cur_rank > rank) {
            break;
        }
        if (cur_rank == rank) {
            if (rank < 3) {
                if (cur->dist > arg2->dist) {
                    break;
                }
            } else if (cur->dist < arg2->dist) {
                break;
            }
        }
        prev = cur;
    }
    if (prev == 0) {
        arg2->next = first;
        *arg1 = arg2;
    } else {
        arg2->next = prev->next;
        prev->next = arg2;
    }
}
