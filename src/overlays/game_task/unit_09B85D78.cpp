/* unit_09B85D78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B85D78_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern UnkRec28_B *D_09C03810_game_task;
extern char D_09C03848_game_task[];
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void set_draw(Unk09C18FD0_50A0 *p, Unk09C18FD0_502C *o, PMFNode pm) {
    if (o != 0 && pm) {
        p->unk30 = o;
        p->unk34 = pm;
    }
}

static inline void set_step(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD548::vfunc_20() {
    this->unk89 = 0;
    this->unk8A = 0;
    this->unkC2 = 0;
    this->unkC4 = 0;
    this->unkF = 0;
    this->func_09B67638_game_task(0);
    this->func_09B67620_game_task(this->unkD + 1, D_09C03848_game_task);
    this->unk34 = D_09C03810_game_task;
    this->unk38 = 0;
    this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (this->unk84 != 0) {
        set_draw(this->unk84, this, &Unk09C18FD0_502C::vfunc_10);
    } else {
        this->func_09B672F8_game_task();
        return;
    }
    this->unk1A = 0xFFFF;
    this->func_09B671B8_game_task();
    set_step(this, &Unk09C18FD0_502C::vfunc_24);
}

}
