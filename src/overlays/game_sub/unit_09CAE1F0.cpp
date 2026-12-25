/* unit_09CAE1F0: 0x09CAE1F0-0x09CAE3D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAE1F0_game_sub.
 */
#include "unk_nodes.h"

/* func_09CAE1F0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Gets an object from
 * func_09C2FE20_game_sub(D_09D19760_game_sub) (-1 if none), calls its
 * virtual method at vtable +0x18, initialises it with func_09CAFDD8_game_sub,
 * sets 0x60 to 0x20E, copies four vectors to +0x10/+0xB0/+0xC0/+0xE0, two
 * words to +0xF8/+0xFC, clears +0x70, pushes it at the head of the list at
 * D_09D19760_game_sub +0x19030 (count at +0x19034). If
 * func_09CAFDF0_game_sub returns non-zero, returns the word at +0x20;
 * otherwise stores the PMF constant D_09CF68F8_game_sub (12 bytes) at +0x4C
 * if __ptmf_test passes and returns -1.
 * Structure and member names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct F2 { f32 a, b; } F2;
typedef struct F3 { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (C::*PMF)();

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    Obj *next;
    Obj *prev;
    char padC[4];
    Vec v10;
    s32 w20;
    char pad24[0x28];
    PMF pm;
    char pad58[8];
    s16 h60;
    char pad62[0xE];
    Vec v70;
    char pad80[0x30];
    Vec vB0;
    Vec vC0;
    char padD0[0x10];
    Vec vE0;
    char padF0[8];
    s32 wF8;
    s32 wFC;
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF68F8_game_sub;
extern f32 D_09CF6900_game_sub;

extern Obj *func_09C2FE20_game_sub(Unk09D19760 *p);
extern void func_09CAFDD8_game_sub(Obj *o, s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e);
extern u8 func_09CAFDF0_game_sub(Obj *o);
extern s32 __ptmf_test(f32 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAE1F0_game_sub(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, Vec *v0, Vec *v1, Vec *v2, Vec *v3, s32 w0, s32 w1) {
    Obj *o;
    Unk09D19760 *q;
    F3 pm;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    func_09CAFDD8_game_sub(o, a0, (UnkObj_A_50 *)a1, (UnkObj_A_70 *)a2, a3, a4);
    o->h60 = 0x20E;
    vec_copy(v0, &o->v10);
    vec_copy(v1, &o->vB0);
    vec_copy(v2, &o->vC0);
    vec_copy(v3, &o->vE0);
    o->wF8 = w0;
    o->wFC = w1;
    vec_zero(&o->v70);
    q = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (q->unk19030.unk0 != 0) {
        o->next = (Obj *)q->unk19030.unk0;
        q->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    q->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    q->unk19030.unk4++;
    if (func_09CAFDF0_game_sub(o) == 0) {
        pm.a = D_09CF68F8_game_sub.a;
        pm.b = D_09CF68F8_game_sub.b;
        pm.c = D_09CF6900_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->pm = *(PMF *)&pm;
        }
        return -1;
    }
    return o->w20;
}

}
