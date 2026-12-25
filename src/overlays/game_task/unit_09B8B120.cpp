/* unit_09B8B120: module game_task (ULES01213)
 * Bounds (hypothesis): four functions, func_09B8B120_game_task, 0x09B8B130 and
 * 0x09B8B140 (virtual tail calls, vtable +0x28) and 0x09B8B150 (tail call);
 * the last three have no label of their own.
 */
#include "unk_nodes.h"
#pragma exceptions off

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

void func_09B8B120_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B8B130_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B8B140_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B8B150_game_task(Unk09C18FD0_502C *o) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)o);
}

}
