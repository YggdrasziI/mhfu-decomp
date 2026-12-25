/* unit_09CAE3D0: 0x09CAE3D0-0x09CAE598, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAE3D0_game_sub.
 */
#include "unk_nodes.h"

/* func_09CAE3D0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Takes an object from
 * func_09C2FE20_game_sub, calls its virtual slot 0x18, sets it up with
 * func_09CAFDD8_game_sub, stores kind 12 at +0x60, copies three vectors to
 * +0x10, +0x70 and +0xC0 and two words to +0xF8/+0xFC, links it at the head of
 * the list at +0x19030 (count at +0x19034), then returns its word at +0x20 if
 * func_09CAFDF0_game_sub says so; otherwise stores the PMF constant
 * D_09CF6908_game_sub at +0x4C if __ptmf_test passes and returns -1.
 * Structure and member names are hypotheses read from the code.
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
    char pad0C[4];
    Vec v10;
    s32 w20;
    char pad24[0x28];
    PMF pm;
    char pad58[8];
    s16 kind;
    char pad62[0xE];
    Vec v70;
    char pad80[0x40];
    Vec vC0;
    char padD0[0x28];
    char *wF8;
    char *wFC;
};

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF6908_game_sub;
extern f32 D_09CF6910_game_sub;

extern Obj *func_09C2FE20_game_sub(Unk09D19760 *p);
extern void func_09CAFDD8_game_sub(Obj *o, s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e);
extern u8 func_09CAFDF0_game_sub(Obj *o);
extern s32 __ptmf_test(f32 *);

s32 func_09CAE3D0_game_sub(s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e, Vec *v1, Vec *v2,
                           Vec *v3, char *f, char *g) {
    F3 pm;
    Obj *o;
    Unk09D19760 *p;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    func_09CAFDD8_game_sub(o, a, b, c, d, e);
    o->kind = 12;
    vec_copy(v1, &o->v10);
    vec_copy(v2, &o->v70);
    vec_copy(v3, &o->vC0);
    o->wF8 = f;
    o->wFC = g;
    p = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (p->unk19030.unk0 != 0) {
        o->next = (Obj *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4++;
    if ((u8)func_09CAFDF0_game_sub(o) == 0) {
        pm.a = D_09CF6908_game_sub.a;
        pm.b = D_09CF6908_game_sub.b;
        pm.c = D_09CF6910_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->pm = *(PMF *)&pm;
        }
        return -1;
    }
    return o->w20;
}

}
