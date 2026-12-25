/* unit_09CACF28: 0x09CACF28-0x09CAD0F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CACF28_game_sub.
 */
#include "unk_nodes.h"

/* func_09CACF28_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Allocates an object
 * (func_09C2FE20_game_sub), calls its virtual at +0x18, initialises it
 * (func_09CAFDD8_game_sub), sets the halfword at 0x60 to 13, copies three
 * vectors and three words into it, pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034), then, unless
 * func_09CAFDF0_game_sub accepts it (returns the word at 0x20), stores a
 * pointer to member at 0x4C if __ptmf_test passes and returns -1.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x24, 0},
 * 12 bytes of .data at 0x09CF6858 (D_09CF6858_game_sub +
 * D_09CF6860_game_sub). Structure and member names are hypotheses.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj;
typedef void (Obj::*PMF)();

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    Obj *next;
    Obj *prev;
    char padC[0x20 - 0xC];
    s32 w20;
    char pad24[0x4C - 0x24];
    PMF pm;
    char pad58[0x60 - 0x58];
    s16 h60;
    char pad62[0x70 - 0x62];
    Vec v70;
    char pad80[0xA0 - 0x80];
    Vec vA0;
    char padB0[0xC0 - 0xB0];
    Vec vC0;
    char padD0[0xF0 - 0xD0];
    s32 wF0;
    char padF4[4];
    s32 wF8;
    s32 wFC;
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Obj *func_09C2FE20_game_sub(Unk09D19760 *);
extern void func_09CAFDD8_game_sub(Obj *, s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32);
extern u8 func_09CAFDF0_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CACF28_game_sub(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4,
                           Vec *pa0, Vec *p70, Vec *pc0,
                           s32 f0, s32 f8, s32 fc) {
    Obj *o;
    Unk09D19760 *g;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->v4();
    func_09CAFDD8_game_sub(o, a0, (UnkObj_A_50 *)a1, (UnkObj_A_70 *)a2, a3, a4);
    o->h60 = 13;
    vec_copy(&o->vA0, pa0);
    vec_copy(&o->v70, p70);
    vec_copy(&o->vC0, pc0);
    o->wF0 = f0;
    o->wF8 = f8;
    o->wFC = fc;
    g = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (g->unk19030.unk0 != 0) {
        o->next = (Obj *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    g->unk19030.unk4++;
    if (func_09CAFDF0_game_sub(o) == 0) {
        PMF pm = &Obj::v7;
        if (pm) {
            o->pm = pm;
        }
        return -1;
    }
    return o->w20;
}

}
