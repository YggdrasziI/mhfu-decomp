/* unit_09B67620: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67620_game_task.
 */
#include "unk_nodes.h"

typedef int s32;

extern void func_09B674D0_game_task(Unk09C18FD0_502C *, s32);

void func_09B67620_game_task(Unk09C18FD0_502C *o, s32 idx, char *table) {
    *(char **)&o->unkC8 = table;
    func_09B674D0_game_task(o, idx);
}
