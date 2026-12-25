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
typedef void (Unk09C18FD0_502C::*PMF)();


struct Part {
    char pad0[0x30];
    Unk09C18FD0_502C *self;
    F3 draw;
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
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern void func_09B672F8_game_task(Unk09C18FD0_502C *);
extern void func_09B6AFE8_game_task(Unk09C18FD0_502C *);
extern void func_09B6B428_game_task(Unk09C18FD0_502C *);
extern void func_09B6B528_game_task(Unk09C18FD0_502C *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void bind_draw(Part *p, Unk09C18FD0_502C *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->self = o;
        *(PMF *)&p->draw = *(PMF *)f;
    }
}

static inline void set_draw(Part *p, Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09BFE028_game_task.a;
    f.b = D_09BFE028_game_task.b;
    f.c = D_09BFE030_game_task;
    bind_draw(p, o, &f);
}

static inline void set_step(Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09BFE038_game_task.a;
    f.b = D_09BFE038_game_task.b;
    f.c = D_09BFE040_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

void func_09B6AE68_game_task(Unk09C18FD0_502C *o) {
    switch (D_09BFDF30_game_task[o->unkD]) {
    case 1:
        func_09B6B428_game_task(o);
        break;
    case 2:
        func_09B6B528_game_task(o);
        break;
    default:
        func_09B6AFE8_game_task((Unk09C18FD0_502C *)o);
        break;
    }
    vec_copy((Vec *)o->unk40, (Vec *)o->unk50);
    *(Part **)&o->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (((Part *)o->unk84) != 0) {
        set_draw(((Part *)o->unk84), o);
    } else {
        func_09B672F8_game_task((Unk09C18FD0_502C *)o);
        return;
    }
    func_09B671B8_game_task((Unk09C18FD0_502C *)o);
    o->vfunc_24();
    set_step(o);
}

}
