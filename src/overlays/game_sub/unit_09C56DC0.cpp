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

extern "C" void func_09C56DC0_game_sub(Unk09D19760_19BC0 *p);

void func_09C56DC0_game_sub(Unk09D19760_19BC0 *p) {
    Unk09D19760_19030_0 *o = p->unk24;
    if (o != 0) {
        o->vfunc_10(p);
    }
}
