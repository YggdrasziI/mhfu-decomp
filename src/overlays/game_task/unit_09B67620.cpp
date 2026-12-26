/* unit_09B67620: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67620_game_task.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;

extern "C" {

void Unk09C18FD0_502C::func_09B67620_game_task(s32 idx, char *table) {
    *(char **)&this->unkC8 = table;
    this->func_09B674D0_game_task(idx);
}

}
