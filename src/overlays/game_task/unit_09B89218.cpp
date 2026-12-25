/* unit_09B89218: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, func_09B89218_game_task (virtual tail
 * call, vtable +0x24), then 0x09B89228, 0x09B89238 and 0x09B89248 (vtable
 * +0x28) and 0x09B89258 (tail call), which have no label of their own.
 */
#include "unk_nodes.h"
#pragma exceptions off

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

void func_09B89218_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_24();
}

void func_09B89228_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B89238_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B89248_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B89258_game_task(Unk09C18FD0_502C *o) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)o);
}

}
