/* unit_09B72898: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72898_game_task.
 * Takes a drawing part for the object, binds its draw method and resets the
 * counters. Names are hypotheses read from the code.
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

struct Part {
    char pad0[0x10];
    s32 w10;
    char pad14[0x1C];
    char *self;
    F3 draw;
};

struct Trail {
    Part *part;
    s16 h4, h6, h8;
};

struct Sub {
    char pad0[0x24];
    s16 h24;
    char pad26[0x16];
    Trail trail;
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09BFF048_game_task;
extern f32 D_09BFF050_game_task;
extern s32 __ptmf_test(f32 *);
extern Part *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B72960_game_task(char *);

static inline void bind_draw(Part *p, char *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->self = o;
        *(PMF *)&p->draw = *(PMF *)f;
    }
}

static inline void set_draw(Part *p, char *o) {
    F3 f;

    f.a = D_09BFF048_game_task.a;
    f.b = D_09BFF048_game_task.b;
    f.c = D_09BFF050_game_task;
    bind_draw(p, o, &f);
}

void func_09B72898_game_task(char *o) {
    Sub *sub = (Sub *)(o + 0xF0);
    Trail *t = &sub->trail;

    sub->h24 = 0;
    t->part = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (t->part != 0) {
        set_draw(t->part, o);
        t->part->w10 = 0;
    }
    t->h6 = 0;
    t->h8 = 0;
    t->h4 = 0;
    func_09B72960_game_task(o);
}

}
