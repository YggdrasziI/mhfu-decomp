/* unit_09B9B800: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9B800_game_task.
 * The piece holds five thunks with one label: four vtable tail calls (+0x24, +0x28, +0x28, +0x28)
 * and a tail call to func_09B672F8_game_task at 0x09B9B840.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

void Unk089BD880::vfunc_2C() {
    this->vfunc_24();
}

/* func_09B9B810_game_task */
void Unk089BD880::vfunc_30() {
    this->vfunc_28();
}

/* func_09B9B820_game_task */
void Unk089BD880::vfunc_34() {
    this->vfunc_28();
}

/* func_09B9B830_game_task */
void Unk089BD880::vfunc_3C() {
    this->vfunc_28();
}

/* func_09B9B840_game_task */
void Unk089BD880::vfunc_38() {
    this->func_09B672F8_game_task();
}

}
