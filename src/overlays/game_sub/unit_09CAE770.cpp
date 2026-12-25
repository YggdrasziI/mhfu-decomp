/* unit_09CAE770: 0x09CAE770-0x09CAE948, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAE770_game_sub.
 */
#include "unk_nodes.h"

/* func_09CAE770_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call through $t9, pointer to member). Creates an object with
 * func_09C2FE20_game_sub, calls its virtual method at vtable +0x18, sets it
 * up with func_09CAFDD8_game_sub, stores 0x100D at +0x60, the second
 * argument at +0x0C, clears the vector at +0xD0, copies two vectors to
 * +0x70/+0xC0, a halfword to +0x96 and three words to +0xF0/+0xF8/+0xFC,
 * links it at the head of the list at D_09D19760_game_sub + 0x19030 (count
 * at +0x19034). If func_09CAFDF0_game_sub returns non-zero, returns the word
 * at +0x20; otherwise stores the PMF constant D_09CF6928_game_sub at +0x4C
 * if __ptmf_test passes and returns -1.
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
    s32 id;
    char pad24[0x28];
    PMF pm;
    char pad58[8];
    s16 h60;
    char pad62[0xE];
    Vec v70;
    char pad80[0x16];
    s16 h96;
    char pad98[0x28];
    Vec vC0;
    Vec vD0;
    char padE0[0x10];
    s32 wF0;
    char padF4[4];
    s32 wF8;
    s32 wFC;
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF6928_game_sub;
extern f32 D_09CF6930_game_sub;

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

s32 func_09CAE770_game_sub(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 h, Vec *v0, Vec *v1, s32 w0, s32 w1, s32 w2) {
    Obj *o;
    Unk09D19760 *p;
    F3 pm;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    func_09CAFDD8_game_sub(o, a, (UnkObj_A_50 *)c, (UnkObj_A_70 *)d, e, f);
    o->h60 = 0x100D;
    o->wC = b;
    vec_zero(&o->vD0);
    vec_copy(v0, &o->v70);
    vec_copy(v1, &o->vC0);
    o->h96 = h;
    o->wF0 = w0;
    o->wF8 = w1;
    o->wFC = w2;
    p = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (p->unk19030.unk0 != 0) {
        o->next = (Obj *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4 += 1;
    if (func_09CAFDF0_game_sub(o) == 0) {
        pm.a = D_09CF6928_game_sub.a;
        pm.b = D_09CF6928_game_sub.b;
        pm.c = D_09CF6930_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->pm = *(PMF *)&pm;
        }
        return -1;
    }
    return o->id;
}

}
