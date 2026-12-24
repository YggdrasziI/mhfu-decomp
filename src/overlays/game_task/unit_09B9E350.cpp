/* unit_09B9E350: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9E350_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

struct V24 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    char pad4[0xC];
    char *owner;    /* 0x10 */
    char pad14[0x64];
    F3 step;        /* 0x78 */
    struct Part *part; /* 0x84 */
    char pad88[0x58];
    u8 bE0;
};

struct Part {
    char pad0[0x30];
    V24 *self;      /* 0x30 */
    F3 draw;        /* 0x34 */
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09C0B728_game_task;
extern f32 D_09C0B730_game_task;
extern F2 D_09C0B738_game_task;
extern f32 D_09C0B740_game_task;
extern s32 __ptmf_test(f32 *);
extern Part *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(V24 *);
extern void func_09B672F8_game_task(V24 *);
extern void func_09B9DB40_game_task(V24 *);

static inline void bind_draw(Part *p, V24 *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->self = o;
        *(PMF *)&p->draw = *(PMF *)f;
    }
}

static inline void set_draw(Part *p, V24 *o) {
    F3 f;

    f.a = D_09C0B728_game_task.a;
    f.b = D_09C0B728_game_task.b;
    f.c = D_09C0B730_game_task;
    bind_draw(p, o, &f);
}

static inline void set_pmf(char *o) {
    F3 f;

    f.a = D_09C0B738_game_task.a;
    f.b = D_09C0B738_game_task.b;
    f.c = D_09C0B740_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

void func_09B9E350_game_task(V24 *o) {
    func_09B9DB40_game_task(o);
    o->part = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (o->part != 0) {
        set_draw(o->part, o);
    } else {
        func_09B672F8_game_task(o);
        return;
    }
    if ((bool)(*(u64 *)(o->owner + 0x11E0) & 0x2000000) == 1) {
        o->bE0 = 1;
    }
    func_09B671B8_game_task(o);
    set_pmf((char *)o);
    o->vfunc_24();
}

}
