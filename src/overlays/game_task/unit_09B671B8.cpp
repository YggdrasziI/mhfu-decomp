/* unit_09B671B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B671B8_game_task.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_09B66D30_game_task(Unk09C18FD0 *);

void Unk09C18FD0_502C::func_09B671B8_game_task() {
    this->unkD8 = func_09B66D30_game_task(D_09C18FD0_game_task);
}

}
