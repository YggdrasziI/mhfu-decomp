/* unit_09CAE948: 0x09CAE948-0x09CAEB30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAE948_game_sub.
 */
#include "unk_nodes.h"

/* func_09CAE948_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Creates an object with
 * func_09C2FE20_game_sub (returns -1 if none), calls its virtual at +0x18,
 * initialises it with func_09CAFDD8_game_sub, stores the parameters
 * (vectors at +0x70, +0xC0, +0xE0, zero vector at +0xD0), links it at the
 * head of the list at D_09D19760_game_sub + 0x19030 (count +0x19034), then
 * returns +0x20 if func_09CAFDF0_game_sub is non-zero, otherwise stores the
 * pointer to member D_09CF6938_game_sub at +0x4C if __ptmf_test passes and
 * returns -1. Structure and member names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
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
    s32 wC;
    char pad10[0x10];
    s32 w20;
    char pad24[0x28];
    PMF pm;
    char pad58[8];
    u16 h60;
    char pad62[0xE];
    Vec v70;
    char pad80[0x16];
    s16 h96;
    char pad98[0x28];
    Vec vC0;
    Vec vD0;
    Vec vE0;
    s32 wF0;
    char padF4[4];
    s32 wF8;
    s32 wFC;
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF6938_game_sub;
extern f32 D_09CF6940_game_sub;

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

s32 func_09CAE948_game_sub(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6,
                           Vec *v70, Vec *vC0, s32 wF0, Vec *vE0, s32 wF8, s32 wFC) {
    Obj *o;
    Unk09D19760 *g;
    F3 pm;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    func_09CAFDD8_game_sub(o, a0, (UnkObj_A_50 *)a2, (UnkObj_A_70 *)a3, a4, a5);
    o->h60 = 0x120F;
    o->wC = a1;
    vec_zero(&o->vD0);
    vec_copy(v70, &o->v70);
    vec_copy(vC0, &o->vC0);
    o->h96 = a6;
    o->wF0 = wF0;
    vec_copy(vE0, &o->vE0);
    o->wF8 = wF8;
    o->wFC = wFC;
    g = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (g->unk19030.unk0 != 0) {
        o->next = (Obj *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    g->unk19030.unk4++;
    if ((u8)func_09CAFDF0_game_sub(o) == 0) {
        pm.a = D_09CF6938_game_sub.a;
        pm.b = D_09CF6938_game_sub.b;
        pm.c = D_09CF6940_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->pm = *(PMF *)&pm;
        }
        return -1;
    }
    return o->w20;
}

}
