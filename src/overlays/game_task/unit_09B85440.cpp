/* unit_09B85440: module game_task (ULES01213)
 * Bounds (hypothesis): four functions, func_09B85440_game_task (virtual tail call,
 * vtable +0x24), func_09B85450_game_task and func_09B85460_game_task (virtual tail calls,
 * vtable +0x28) and func_09B85470_game_task (tail call to func_09B672F8_game_task).
 * C++ for the virtual calls.
 */
#include "unk_nodes.h"
#pragma exceptions off

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

void func_09B85440_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_24();
}

void func_09B85450_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B85460_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B85470_game_task(Unk09C18FD0_502C *o) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)o);
}

}
