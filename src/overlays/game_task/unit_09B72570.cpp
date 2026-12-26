/* unit_09B72570: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72570_game_task.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

u8 Unk089BD3A0::func_09B72570_game_task() {
    this->unk14 = 0;
    *(u8 *)&this->unkF0 = 1;
    this->unkC2 += 1;
    if (this->unkC2 > 30) {
        return 1;
    }
    this->func_09B67BB8_game_task();
    this->unk90[0] -= 0xC00;
    this->unk90[1] = 0x400;
    return 0;
}

}
