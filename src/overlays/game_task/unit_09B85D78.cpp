/* unit_09B85D78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B85D78_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();


struct Part {
    char pad0[0x30];
    Unk09C18FD0_502C *self;      /* 0x30 */
    F3 draw;        /* 0x34 */
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 D_09C03810_game_task;
extern char D_09C03848_game_task[];
extern F2 D_09C03850_game_task;
extern f32 D_09C03858_game_task;
extern F2 D_09C03860_game_task;
extern f32 D_09C03868_game_task;
extern s32 __ptmf_test(f32 *);
extern Part *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern void func_09B672F8_game_task(Unk09C18FD0_502C *);
extern void func_09B67620_game_task(Unk09C18FD0_502C *, s32, char *);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);

static inline void bind_draw(Part *p, Unk09C18FD0_502C *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->self = o;
        *(PMF *)&p->draw = *(PMF *)f;
    }
}

static inline void set_draw(Part *p, Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09C03850_game_task.a;
    f.b = D_09C03850_game_task.b;
    f.c = D_09C03858_game_task;
    bind_draw(p, o, &f);
}

static inline void set_step(Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09C03860_game_task.a;
    f.b = D_09C03860_game_task.b;
    f.c = D_09C03868_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

void func_09B85D78_game_task(Unk09C18FD0_502C *o) {
    o->unk89 = 0;
    o->unk8A = 0;
    o->unkC2 = 0;
    o->unkC4 = 0;
    o->unkF = 0;
    func_09B67638_game_task((Unk09C18FD0_502C *)o, 0);
    func_09B67620_game_task((Unk09C18FD0_502C *)o, o->unkD + 1, D_09C03848_game_task);
    o->unk34 = D_09C03810_game_task;
    o->unk38 = 0;
    *(Part **)&o->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (((Part *)o->unk84) != 0) {
        set_draw(((Part *)o->unk84), o);
    } else {
        func_09B672F8_game_task((Unk09C18FD0_502C *)o);
        return;
    }
    o->unk1A = 0xFFFF;
    func_09B671B8_game_task((Unk09C18FD0_502C *)o);
    set_step(o);
}

}
