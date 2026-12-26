/* unit_09B72898: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72898_game_task.
 * Takes a drawing part for the object, binds its draw method and resets the
 * counters. Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

typedef short s16;
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void set_draw(Unk09C18FD0_50A0 *p, Unk089BD3A0 *o, PMFNode pm) {
    if (o != 0 && pm) {
        p->unk30 = o;
        p->unk34 = pm;
    }
}

void Unk089BD3A0::func_09B72898_game_task() {
    Unk089BD3A0_F0 *sub = &this->unkF0;
    Unk089BD3A0_F0_3C *t = &sub->unk3C;

    sub->unk24 = 0;
    t->unk0 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (t->unk0 != 0) {
        set_draw(t->unk0, this, (PMFNode)&Unk089BD3A0::func_09B72AB8_game_task);
        t->unk0->unk10 = 0;
    }
    t->unk6 = 0;
    t->unk8 = 0;
    t->unk4 = 0;
    this->func_09B72960_game_task();
}

}
