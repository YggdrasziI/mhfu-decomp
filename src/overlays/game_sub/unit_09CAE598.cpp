/* unit_09CAE598: 0x09CAE598-0x09CAE770, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAE598_game_sub.
 */

/* func_09CAE598_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Takes a new object from
 * func_09C2FE20_game_sub, runs its virtual method at vtable +0x18, sets it
 * up with func_09CAFDD8_game_sub, stores the parameters (three 16-byte
 * vectors copied with VFPU), pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). Returns its id at
 * +0x20 when func_09CAFDF0_game_sub reports success; otherwise stores
 * &C::v7 at +0x4C when __ptmf_test passes and returns -1.
 * Uses the pointer-to-member constant {0, 0x24, 0} at 0x09CF6918 (12 bytes,
 * split by splat as D_09CF6918_game_sub + D_09CF6920_game_sub).
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_nodes.h"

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

struct Obj : C {
    Obj *next;          /* 0x04 */
    Obj *prev;          /* 0x08 */
    s32 uC;             /* 0x0C */
    char pad10[0x20 - 0x10];
    s32 id;             /* 0x20 */
    char pad24[0x4C - 0x24];
    PMF pm;             /* 0x4C */
    char pad58[0x60 - 0x58];
    s16 u60;            /* 0x60 */
    char pad62[0x70 - 0x62];
    Vec v70;            /* 0x70 */
    char pad80[0x96 - 0x80];
    s16 u96;            /* 0x96 */
    char pad98[0xC0 - 0x98];
    Vec vC0;            /* 0xC0 */
    Vec vD0;            /* 0xD0 */
    char padE0[0xF8 - 0xE0];
    s32 uF8;            /* 0xF8 */
    s32 uFC;            /* 0xFC */
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;

extern Obj *func_09C2FE20_game_sub(Unk09D19760 *p);
extern void func_09CAFDD8_game_sub(Obj *o, s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e);
extern u8 func_09CAFDF0_game_sub(Obj *o);

#define HEAD (*(Obj **)&p->unk19030.unk0)
#define COUNT (p->unk19030.unk4)

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAE598_game_sub(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5,
                           s16 a6, Vec *v0, Vec *v1, Vec *v2, s32 a10,
                           s32 a11) {
    Obj *o;
    Unk09D19760 *p;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->v4();
    func_09CAFDD8_game_sub(o, a0, (UnkObj_A_50 *)a2, (UnkObj_A_70 *)a3, a4, a5);
    o->u60 = 0x100C;
    o->uC = a1;
    vec_copy(v0, &o->vD0);
    vec_copy(v1, &o->v70);
    vec_copy(v2, &o->vC0);
    o->u96 = a6;
    o->uF8 = a10;
    o->uFC = a11;
    p = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (HEAD != 0) {
        o->next = HEAD;
        HEAD->prev = o;
    }
    HEAD = o;
    COUNT = COUNT + 1;
    if (func_09CAFDF0_game_sub(o) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return -1;
    }
    return o->id;
}

}
