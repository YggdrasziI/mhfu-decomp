/* unit_09A7A458: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7A458_lobby_task.
 */
#include "unk_lobby.h"

typedef int s32;
typedef float f32;

void func_09A7A458_lobby_task(Unk09B22D70 *arg0, UnkObj_A **arg1, UnkObj_A *arg2) {
    UnkObj_A *first = *arg1;
    UnkObj_A *cur;
    UnkObj_A *prev;

    if (first == 0) {
        *arg1 = arg2;
        return;
    }
    cur = first;
    prev = 0;
    for (; cur != 0; cur = cur->unk2F4) {
        short rank = arg2->unk2FC;
        unsigned short cur_rank = *(unsigned short *)&cur->unk2FC;

        if (cur_rank > rank) {
            break;
        }
        if (cur_rank == rank) {
            if (rank < 3) {
                if (cur->unk2F8 > arg2->unk2F8) {
                    break;
                }
            } else if (cur->unk2F8 < arg2->unk2F8) {
                break;
            }
        }
        prev = cur;
    }
    if (prev == 0) {
        arg2->unk2F4 = first;
        *arg1 = arg2;
    } else {
        arg2->unk2F4 = prev->unk2F4;
        prev->unk2F4 = arg2;
    }
}
