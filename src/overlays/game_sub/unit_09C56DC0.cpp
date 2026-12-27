/* unit_09C56DC0: 0x09C56DC0-0x09C56DF4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C56DC0_game_sub.
 */
/*
 * func_09C56DC0_game_sub: if the object at +0x24 exists, calls its virtual
 * method at slot 0x10 with the owner as argument. C++ for the virtual call
 * through $t9.
 */

#include "unk_nodes.h"

/* func_09C56DC0_game_sub */
void Unk09D19760_19BC0::vfunc_0C() {
    Unk09D19760_19030_0 *o = this->unk24;
    if (o != 0) {
        o->vfunc_10(this);
    }
}
