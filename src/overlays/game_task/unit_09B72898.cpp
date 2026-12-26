/* unit_09B72898: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72898_game_task.
 * Takes a drawing part for the object, binds its draw method and resets the
 * counters. Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09BFF048_game_task;
extern f32 D_09BFF050_game_task;
extern s32 __ptmf_test(f32 *);
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void bind_draw(Unk09C18FD0_50A0 *p, Unk089BD3A0 *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->unk30 = o;
        *(PMF *)&p->unk34 = *(PMF *)f;
    }
}

static inline void set_draw(Unk09C18FD0_50A0 *p, Unk089BD3A0 *o) {
    F3 f;

    f.a = D_09BFF048_game_task.a;
    f.b = D_09BFF048_game_task.b;
    f.c = D_09BFF050_game_task;
    bind_draw(p, o, &f);
}

void Unk089BD3A0::func_09B72898_game_task() {
    Unk089BD3A0_F0 *sub = &this->unkF0;
    Unk089BD3A0_F0_3C *t = &sub->unk3C;

    sub->unk24 = 0;
    t->unk0 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (t->unk0 != 0) {
        set_draw(t->unk0, this);
        t->unk0->unk10 = 0;
    }
    t->unk6 = 0;
    t->unk8 = 0;
    t->unk4 = 0;
    this->func_09B72960_game_task();
}

}
