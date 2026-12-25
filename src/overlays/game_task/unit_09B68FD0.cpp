/* unit_09B68FD0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68FD0_game_task.
 * Owns a pointer to virtual member ({0, 0x24, 0} = &Obj::vfunc_24), 12 bytes of
 * .data at 0x09BFC970 (split as D_09BFC970 + D_09BFC978).
 */
#include "unk_nodes.h"

typedef unsigned char u8;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" void func_09B68FD0_game_task(Unk09C18FD0_502C *o) {
    o->unk1D += 2;
    PMF pm = &Unk09C18FD0_502C::vfunc_24;
    if (pm) {
        o->unk78 = pm;
    }
    o->vfunc_24();
}
