/* unit_09AA0728: 0x09AA0728-0x09AA0800, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA0728_game_task.
 */
#include "unk_objects.h"

/* func_09AA0728_game_task: C++ for the virtual call at vtable +0x6C.
 * opt_propagation off keeps the seh of the 12/8 value at the join. */

#pragma opt_propagation off

typedef int s32;
typedef short s16;

extern "C" {

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);

void func_09AA0728_game_task(Unk088CE05C *o) {
    Unk09A652A0 *p = (Unk09A652A0 *)o;
    s16 v;

    p->unk414 += 1;
    p->unk614 |= 4;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        v = (p->unk324[0] == 0x25) ? 12 : 8;
        func_09A6F4C0_game_task(o, 0x8001, 0, 0);
        func_088D5C74(o, 8, v, 0);
        p->unk414 = 0;
        return;
    case 1:
    default:
        break;
    }
    if (p->unk414 >= 12) {
        o->vfunc_6C(0, 0x1D, 0);
    }
}

}
