/* unit_09B9D5B0: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, func_09B9D5B0_game_task (virtual tail
 * call, vtable +0x24), func_09B9D5C0_game_task, func_09B9D5D0_game_task and
 * func_09B9D5E0_game_task (virtual tail calls, vtable +0x28) and
 * func_09B9D5F0_game_task (tail call to func_09B672F8_game_task).
 * C++ for the virtual calls.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

void Unk089BD9D4::func_09B9D5B0_game_task() {
    this->vfunc_24();
}

void Unk089BD9D4::func_09B9D5C0_game_task() {
    this->vfunc_28();
}

void Unk089BD9D4::func_09B9D5D0_game_task() {
    this->vfunc_28();
}

void Unk089BD9D4::func_09B9D5E0_game_task() {
    this->vfunc_28();
}

void Unk089BD9D4::func_09B9D5F0_game_task(s32 arg1) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)(s32)this);
}

}
