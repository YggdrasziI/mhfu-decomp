/* unit_09CAD2C8: 0x09CAD2C8-0x09CAD4A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAD2C8_game_sub.
 */
#include "unk_nodes.h"

/* func_09CAD2C8_game_sub: allocates an object (func_09C2FE20_game_sub), calls
 * its virtual at +0x18, initialises it (func_09CAFDD8_game_sub), copies four
 * vectors and two words into it, pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030, then returns its word +0x20 when
 * func_09CAFDF0_game_sub succeeds; otherwise stores a pointer to member read
 * from data at +0x4C and returns -1. Names are hypotheses. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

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
    char padC[0x10 - 0xC];
    Vec v10;
    s32 w20;
    char pad24[0x4C - 0x24];
    PMF pm4C;
    char pad58[0x60 - 0x58];
    u16 h60;
    char pad62[0x70 - 0x62];
    Vec v70;
    char pad80[0xA0 - 0x80];
    Vec vA0;
    char padB0[0xC0 - 0xB0];
    Vec vC0;
    Vec vD0;
    char padE0[0xF8 - 0xE0];
    s32 wF8;
    s32 wFC;
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF6878_game_sub;
extern f32 D_09CF6880_game_sub;
extern s32 __ptmf_test(f32 *);
extern Obj *func_09C2FE20_game_sub(Unk09D19760 *);
extern void func_09CAFDD8_game_sub(Obj *, s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32);
extern u8 func_09CAFDF0_game_sub(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAD2C8_game_sub(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,
                           Vec *arg5, Vec *arg6, Vec *arg7, Vec *arg8, s32 arg9, s32 arg10) {
    Obj *o;
    Unk09D19760 *g;
    F3 sp34;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    func_09CAFDD8_game_sub(o, arg0, (UnkObj_A_50 *)arg1, (UnkObj_A_70 *)arg2, arg3, arg4);
    o->h60 = 0x10D;
    vec_copy(arg5, &o->vA0);
    vec_copy(arg5, &o->v10);
    vec_copy(arg6, &o->v70);
    vec_copy(arg7, &o->vC0);
    vec_copy(arg8, &o->vD0);
    o->wF8 = arg9;
    o->wFC = arg10;
    g = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (g->unk19030.unk0 != 0) {
        o->next = (Obj *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    g->unk19030.unk4 += 1;
    if ((u8)func_09CAFDF0_game_sub(o) == 0) {
        sp34.a = D_09CF6878_game_sub.a;
        sp34.b = D_09CF6878_game_sub.b;
        sp34.c = D_09CF6880_game_sub;
        if (__ptmf_test((f32 *)&sp34) != 0) {
            o->pm4C = *(PMF *)&sp34;
        }
        return -1;
    }
    return o->w20;
}

}
