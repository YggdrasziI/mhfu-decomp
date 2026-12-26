/* unit_09B67638: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67638_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned short u16;

extern "C" {

s32 Unk09C18FD0_502C::func_09B67650_game_task(s32 mask) {
    s32 ret = this->unkC0 & mask;

    this->unkC0 &= (u16)~mask;
    return ret;
}

}
