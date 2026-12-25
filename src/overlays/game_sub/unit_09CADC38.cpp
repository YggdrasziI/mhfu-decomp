/* unit_09CADC38: 0x09CADC38-0x09CADE18, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CADC38_game_sub.
 */
#include "unk_model.h"
#include "unk_nodes.h"

/* func_09CADC38_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Allocates an object with
 * func_09C2FE20_game_sub (returns -1 on failure), calls its virtual at
 * vtable +0x18, initialises it with func_09CAFDD8_game_sub, copies three
 * vectors and four words (stack arguments) to +0xF0, clears the vector at +0x70, pushes it at the
 * head of the list at D_09D19760_game_sub + 0x19030 (count at +0x19034);
 * then returns the word at +0x20 when func_09CAFDF0_game_sub succeeds, else
 * stores &C::v7 at +0x4C and returns -1.
 * Owns one pointer-to-member constant {0, 0x24, 0} = &C::v7 (.data, 12
 * bytes) at 0x09CF68C8 (split by splat as D_09CF68C8_game_sub +
 * D_09CF68D0_game_sub). C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Rec16 { s32 w[4]; } Rec16;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    Obj *next;          /* 0x04 */
    Obj *prev;          /* 0x08 */
    char pad0C[0x20 - 0xC];
    s32 w20;            /* 0x20 */
    char pad24[0x4C - 0x24];
    PMF pm;             /* 0x4C */
    char pad58[0x60 - 0x58];
    s16 h60;            /* 0x60 */
    char pad62[0x70 - 0x62];
    Vec v70;            /* 0x70 */
    char pad80[0xA0 - 0x80];
    Vec vA0;            /* 0xA0 */
    Vec vB0;            /* 0xB0 */
    Vec vC0;            /* 0xC0 */
    char padD0[0xF0 - 0xD0];
    Rec16 rF0;          /* 0xF0 */
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;

extern Obj *func_09C2FE20_game_sub(Unk09D19760 *p);
extern void func_09CAFDD8_game_sub(Obj *o, s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e);
extern u8 func_09CAFDF0_game_sub(Obj *o);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void set_pm7(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

s32 func_09CADC38_game_sub(s32 a, s32 b, s32 c, s32 d, s32 e, Vec *p0, Vec *p1, Vec *p2, s32 r0, s32 r1, s32 r2, s32 r3) {
    Obj *o;
    Unk09D19760 *base;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->v4();
    func_09CAFDD8_game_sub(o, a, (UnkObj_A_50 *)b, (UnkObj_A_70 *)c, d, e);
    o->h60 = 15;
    vec_copy(&o->vA0, p0);
    vec_copy(&o->vB0, p1);
    vec_copy(&o->vC0, p2);
    o->rF0.w[0] = r0;
    o->rF0.w[1] = r1;
    o->rF0.w[2] = r2;
    o->rF0.w[3] = r3;
    vec_zero(&o->v70);
    base = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (base->unk19030.unk0 != 0) {
        o->next = (Obj *)base->unk19030.unk0;
        base->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    base->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    base->unk19030.unk4++;
    if (func_09CAFDF0_game_sub(o) == 0) {
        set_pm7(o);
        return -1;
    }
    return o->w20;
}

}
