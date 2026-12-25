/* unit_09CADE18: 0x09CADE18-0x09CAE000, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CADE18_game_sub.
 */
#include "unk_nodes.h"

/* func_09CADE18_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Allocates an object from the pool
 * of D_09D19760_game_sub, calls its virtual at vtable + 0x18, initialises it
 * with func_09CAFDD8_game_sub, stores kind 0x20F, copies four vectors and
 * three words, clears a vector, links it at the head of the list at
 * +0x19030 (count at +0x19034), then if func_09CAFDF0_game_sub returns 0
 * stores the pointer to member {0, 0x24, 0} at 0x4C; returns the word at
 * 0x20 or -1.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

struct Obj;

struct Base {
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual void b4();
};

struct Obj : Base {
    Obj *next;
    Obj *prev;
    char padC[0x14];
    s32 w20;
    char pad24[0x28];
    PMF pm;
    char pad58[0x8];
    s16 kind;
    char pad62[0xE];
    Vec v70;
    char pad80[0x20];
    Vec vA0;
    Vec vB0;
    Vec vC0;
    char padD0[0x10];
    Vec vE0;
    char *pF0;
    char padF4[0x4];
    char *pF8;
    char *pFC;
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Obj *func_09C2FE20_game_sub(Unk09D19760 *p);
extern void func_09CAFDD8_game_sub(Obj *o, s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e);
extern u8 func_09CAFDF0_game_sub(Obj *o);

static inline void vec_copy(Vec *src, Vec *dst) {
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

s32 func_09CADE18_game_sub(s32 a0, UnkObj_A_50 *a1, char *a2, s32 a3, s32 a4, Vec *a5, Vec *a6,
                           Vec *a7, char *a8, Vec *a9, char *a10, char *a11) {
    Obj *o;
    Unk09D19760 *p;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->b4();
    func_09CAFDD8_game_sub(o, a0, a1, (UnkObj_A_70 *)a2, a3, a4);
    o->kind = 0x20F;
    vec_copy(a5, &o->vA0);
    vec_copy(a6, &o->vB0);
    vec_copy(a7, &o->vC0);
    o->pF0 = a8;
    vec_copy(a9, &o->vE0);
    o->pF8 = a10;
    o->pFC = a11;
    vec_zero(&o->v70);
    p = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (p->unk19030.unk0 != 0) {
        o->next = (Obj *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4 = p->unk19030.unk4 + 1;
    if (func_09CAFDF0_game_sub(o) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return -1;
    }
    return o->w20;
}

}
