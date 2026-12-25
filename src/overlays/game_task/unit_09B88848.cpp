/* unit_09B88848: module game_task (ULES01213)
 * Bounds (hypothesis): 4 functions, func_09B88848_game_task to func_09B88878_game_task;
 * the last 3 had no label of their own.
 * Tail call of the virtual function at vtable +0x28.
 */
#include "unk_nodes.h"
#pragma exceptions off

extern "C" {

void func_09B88848_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B88858_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B88868_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

void func_09B88878_game_task(Unk09C18FD0_502C *o) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)o);
}

}
