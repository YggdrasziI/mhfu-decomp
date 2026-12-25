/* unit_09B8F800: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, func_09B8F800_game_task (virtual tail
 * call, vtable +0x24), func_09B8F810_game_task, func_09B8F820_game_task and
 * func_09B8F830_game_task (virtual tail calls, vtable +0x28) and
 * func_09B8F840_game_task (tail call to func_09B672F8_game_task).
 * C++ for the virtual calls.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *, s32);

void func_09B8F800_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_24();
}

void func_09B8F810_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B8F820_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B8F830_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B8F840_game_task(Unk09C18FD0_502C *arg0, s32 arg1) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)(s32)arg0, arg1);
}

}
