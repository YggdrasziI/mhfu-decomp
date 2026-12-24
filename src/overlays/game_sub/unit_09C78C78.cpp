/* func_09C78C78_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Gets an object from func_09C336F0_game_sub
 * (count 1, kind 0xE) and stores it at 0x44. Without one, clears flag
 * 0x10 and stores &C::v7 ({0, 0x24, 0}) at 0x4C if __ptmf_test passes;
 * otherwise sets 0x41, links the object with func_09C56DF8_game_sub,
 * copies the position into it and stores &C::func_09C78D90_game_sub
 * ({0, -1, func}) at 0x4C if __ptmf_test passes.
 * Owns the PMF constants D_09CEBB48_game_sub (12 bytes) and
 * D_09CEBB58_game_sub (12 bytes) in its .data.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    void func_09C78D90_game_sub();
};
typedef void (C::*PMF)();

struct Child {
    char pad00[0x10];
    Vec pos;            /* 0x10 */
};

struct Obj {
    char pad00[0x10];
    Vec pos;            /* 0x10 */
    char pad20[0x21];
    u8 b41;             /* 0x41 */
    char pad42[2];
    Child *child;       /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Child *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Child *p, Obj *v);

static inline void set_pm_idle(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

static inline void set_pm_run(Obj *o) {
    PMF pm = &C::func_09C78D90_game_sub;
    if (pm) {
        o->pm = pm;
    }
}

void func_09C78C78_game_sub(Obj *o) {
    o->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xE, 0);
    if (o->child == 0) {
        o->flags &= ~0x10;
        set_pm_idle(o);
        return;
    }
    o->b41 = 1;
    func_09C56DF8_game_sub(o->child, o);
    vec_copy(&o->pos, &o->child->pos);
    set_pm_run(o);
}

}
