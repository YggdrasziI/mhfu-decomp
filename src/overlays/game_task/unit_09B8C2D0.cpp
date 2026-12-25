/* unit_09B8C2D0: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, 0x09B8C2D0-0x09B8C318: four virtual
 * tail calls and one direct tail call.
 */
#include "unk_nodes.h"
#pragma exceptions off

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

void func_09B8C2D0_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_24();
}

void func_09B8C2E0_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B8C2F0_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B8C300_game_task(Unk09C18FD0_502C *o) {
    o->vfunc_28();
}

void func_09B8C310_game_task(Unk09C18FD0_502C *o) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)o);
}

}
