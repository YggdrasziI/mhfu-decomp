/* unit_09B67638: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67638_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned short u16;

s32 func_09B67650_game_task(Unk09C18FD0_502C *o, s32 mask) {
    s32 ret = o->unkC0 & mask;

    o->unkC0 &= (u16)~mask;
    return ret;
}
