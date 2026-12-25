/* unit_09B9B800: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9B800_game_task.
 * The piece holds five thunks with one label: four vtable tail calls (+0x24, +0x28, +0x28, +0x28)
 * and a tail call to func_09B672F8_game_task at 0x09B9B840.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *, s32);

void func_09B9B800_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_24();
}

void func_09B9B810_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B9B820_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B9B830_game_task(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09B9B840_game_task(Unk09C18FD0_502C *arg0, s32 arg1) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)(s32)arg0, arg1);
}

}
