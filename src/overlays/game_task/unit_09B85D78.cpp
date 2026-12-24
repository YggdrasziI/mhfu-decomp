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
struct C { void m(); };
typedef void (C::*PMF)();

struct Obj;

struct Part {
    char pad0[0x30];
    Obj *self;      /* 0x30 */
    F3 draw;        /* 0x34 */
};

struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    u8 bE;
    u8 bF;
    char pad10[0xA];
    u16 h1A;        /* 0x1A */
    char pad1C[0x18];
    s32 w34;        /* 0x34 */
    s32 w38;        /* 0x38 */
    char pad3C[0x3C];
    F3 step;        /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88;
    u8 b89;
    u8 b8A;
    char pad8B[0x37];
    s16 timer;      /* 0xC2 */
    s16 hC4;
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
extern void func_09B671B8_game_task(Obj *);
extern void func_09B672F8_game_task(Obj *);
extern void func_09B67620_game_task(Obj *, s32, char *);
extern s32 func_09B67638_game_task(Obj *, s32);

static inline void bind_draw(Part *p, Obj *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->self = o;
        *(PMF *)&p->draw = *(PMF *)f;
    }
}

static inline void set_draw(Part *p, Obj *o) {
    F3 f;

    f.a = D_09C03850_game_task.a;
    f.b = D_09C03850_game_task.b;
    f.c = D_09C03858_game_task;
    bind_draw(p, o, &f);
}

static inline void set_step(Obj *o) {
    F3 f;

    f.a = D_09C03860_game_task.a;
    f.b = D_09C03860_game_task.b;
    f.c = D_09C03868_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)&o->step = *(PMF *)&f;
    }
}

void func_09B85D78_game_task(Obj *o) {
    o->b89 = 0;
    o->b8A = 0;
    o->timer = 0;
    o->hC4 = 0;
    o->bF = 0;
    func_09B67638_game_task(o, 0);
    func_09B67620_game_task(o, o->kind + 1, D_09C03848_game_task);
    o->w34 = D_09C03810_game_task;
    o->w38 = 0;
    o->part = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (o->part != 0) {
        set_draw(o->part, o);
    } else {
        func_09B672F8_game_task(o);
        return;
    }
    o->h1A = 0xFFFF;
    func_09B671B8_game_task(o);
    set_step(o);
}

}
