/* unit_09B8B120: module game_task (ULES01213)
 * Bounds (hypothesis): four functions, func_09B8B120_game_task, 0x09B8B130 and
 * 0x09B8B140 (virtual tail calls, vtable +0x28) and 0x09B8B150 (tail call);
 * the last three have no label of their own.
 */
#include "unk_lists.h"
#pragma exceptions off

extern "C" {

void Unk089BD6A4::func_09B8B120_game_task() {
    this->vfunc_28();
}

void Unk089BD6A4::func_09B8B130_game_task() {
    this->vfunc_28();
}

void Unk089BD6A4::func_09B8B140_game_task() {
    this->vfunc_28();
}

void Unk089BD6A4::func_09B8B150_game_task() {
    this->func_09B672F8_game_task();
}

}
