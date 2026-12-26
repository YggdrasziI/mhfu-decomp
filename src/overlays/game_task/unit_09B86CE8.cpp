/* unit_09B86CE8: module game_task (ULES01213)
 * Bounds (hypothesis): four functions, func_09B86CE8_game_task (virtual tail call,
 * vtable +0x24), func_09B86CF8_game_task and func_09B86D08_game_task (virtual tail calls,
 * vtable +0x28) and func_09B86D18_game_task (tail call to func_09B672F8_game_task).
 * C++ for the virtual calls.
 */
#include "unk_lists.h"
#pragma exceptions off

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

void Unk089BD594::func_09B86CE8_game_task() {
    this->vfunc_24();
}

void Unk089BD594::func_09B86CF8_game_task() {
    this->vfunc_28();
}

void Unk089BD594::func_09B86D08_game_task() {
    this->vfunc_28();
}

void Unk089BD594::func_09B86D18_game_task() {
    func_09B672F8_game_task((Unk09C18FD0_502C *)this);
}

}
