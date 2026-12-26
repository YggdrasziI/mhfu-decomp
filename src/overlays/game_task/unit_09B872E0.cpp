/* unit_09B872E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B872E0_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

void Unk089BD5D8::func_09B872E0_game_task() {
    this->unk14 = 0;
    this->unkC4 = 0x154;
    if ((u32)(this->unkD - 4) < 5) {
        this->unkC2 = 10;
    } else {
        this->unkC2 = 30;
    }
    this->unkA0.x = 0.0f;
}

}
