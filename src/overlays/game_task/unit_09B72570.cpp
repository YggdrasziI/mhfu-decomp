/* unit_09B72570: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72570_game_task.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

u8 func_09B72570_game_task(Unk09C18FD0_502C *o) {
    o->unk14 = 0;
    *(u8 *)((char *)o + 0xF0) = 1;
    o->unkC2 += 1;
    if (o->unkC2 > 30) {
        return 1;
    }
    o->func_09B67BB8_game_task();
    o->unk90[0] -= 0xC00;
    o->unk90[1] = 0x400;
    return 0;
}

}
