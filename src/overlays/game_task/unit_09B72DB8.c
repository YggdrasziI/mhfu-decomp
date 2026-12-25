/* unit_09B72DB8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72DB8_game_task.
 * Releases the object at +0x12C.
 */
#include "unk_nodes.h"

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);

typedef struct Sub {
    char *part;
} Sub;

void func_09B72DB8_game_task(Unk09C18FD0_502C *p) {
    Sub *sub = (Sub *)((char *)p + 0x12C);

    if (sub->part != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, sub->part);
        sub->part = 0;
    }
}
