/* unit_09B66C68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66C68_game_task.
 */
/* func_09B66C68_game_task: takes the first free entry of the 96 at +0x50A0
 * (flag bytes at +0x5038), resets it and returns it, or 0 if all are used.
 * C++: pointer to member cleared from __ptmf_null. */

#include "unk_nodes.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

struct C { void m(); };
typedef void (C::*PMF)();

static inline Unk09C18FD0_50A0 *init_entry(Unk09C18FD0_50A0 *e) {
    e->unk4 = 3;
    e->unk8 = 0;
    e->unkC = 0;
    e->unk30 = 0;
    *(PMF *)e->unk34 = 0;
    e->unk4 |= 4;
    return e;
}

extern "C" {

Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *t) {
    s32 i;

    for (i = 0; i < 96; i++) {
        if (t->unk5038[i] == 0) {
            t->unk5038[i] = 1;
            return init_entry(&t->unk50A0[i]);
        }
    }
    return 0;
}

}
