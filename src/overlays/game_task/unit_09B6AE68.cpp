/* unit_09B6AE68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6AE68_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
struct C { void m(); };
typedef void (C::*PMF)();

struct Obj;

struct Part {
    char pad0[0x30];
    Obj *self;
    F3 draw;
};

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    char pad4[9];
    u8 kind;
    char padE[0x32];
    Vec pos;
    Vec old;
    char pad60[0x18];
    F3 step;
    Part *part;
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s8 D_09BFDF30_game_task[];
extern F2 D_09BFE028_game_task;
extern f32 D_09BFE030_game_task;
extern F2 D_09BFE038_game_task;
extern f32 D_09BFE040_game_task;
extern s32 __ptmf_test(f32 *);
extern Part *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Obj *);
extern void func_09B672F8_game_task(Obj *);
extern void func_09B6AFE8_game_task(Obj *);
extern void func_09B6B428_game_task(Obj *);
extern void func_09B6B528_game_task(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void bind_draw(Part *p, Obj *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->self = o;
        *(PMF *)&p->draw = *(PMF *)f;
    }
}

static inline void set_draw(Part *p, Obj *o) {
    F3 f;

    f.a = D_09BFE028_game_task.a;
    f.b = D_09BFE028_game_task.b;
    f.c = D_09BFE030_game_task;
    bind_draw(p, o, &f);
}

static inline void set_step(Obj *o) {
    F3 f;

    f.a = D_09BFE038_game_task.a;
    f.b = D_09BFE038_game_task.b;
    f.c = D_09BFE040_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)&o->step = *(PMF *)&f;
    }
}

void func_09B6AE68_game_task(Obj *o) {
    switch (D_09BFDF30_game_task[o->kind]) {
    case 1:
        func_09B6B428_game_task(o);
        break;
    case 2:
        func_09B6B528_game_task(o);
        break;
    default:
        func_09B6AFE8_game_task(o);
        break;
    }
    vec_copy(&o->pos, &o->old);
    o->part = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (o->part != 0) {
        set_draw(o->part, o);
    } else {
        func_09B672F8_game_task(o);
        return;
    }
    func_09B671B8_game_task(o);
    o->vfunc_24();
    set_step(o);
}

}
