/* unit_09B9F138: module game_task (ULES01213)
 * Bounds (hypothesis): four functions, func_09B9F138_game_task and the
 * unlabelled func_09B9F148_game_task, func_09B9F158_game_task (virtual tail
 * calls, vtable +0x28) and func_09B9F168_game_task (tail call).
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

void Unk089BDAB0::func_09B9F138_game_task() {
    this->vfunc_28();
}

void Unk089BDAB0::func_09B9F148_game_task() {
    this->vfunc_28();
}

void Unk089BDAB0::func_09B9F158_game_task() {
    this->vfunc_28();
}

void Unk089BDAB0::func_09B9F168_game_task(s32 arg1) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)(s32)this);
}

}
