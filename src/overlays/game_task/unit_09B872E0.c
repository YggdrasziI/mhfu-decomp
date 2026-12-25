/* unit_09B872E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B872E0_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

void func_09B872E0_game_task(Unk09C18FD0_502C *o) {
    o->unk14 = 0;
    o->unkC4 = 0x154;
    if ((u32)(o->unkD - 4) < 5) {
        o->unkC2 = 10;
    } else {
        o->unkC2 = 30;
    }
    o->unkA0[0] = 0.0f;
}
