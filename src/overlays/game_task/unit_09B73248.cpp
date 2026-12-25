/* unit_09B73248: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, func_09B73248_game_task (virtual tail
 * call, vtable +0x24), func_09B73258_game_task, func_09B73268_game_task and
 * func_09B73278_game_task (virtual tail calls, vtable +0x28) and
 * func_09B73288_game_task (tail call to func_09B672F8_game_task).
 * C++ for the virtual calls.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *, s32);

void func_09B73248_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_24();
}

void func_09B73258_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B73268_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B73278_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B73288_game_task(Unk09C18FD0_502C *arg0, s32 arg1) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)(s32)arg0, arg1);
}

}
