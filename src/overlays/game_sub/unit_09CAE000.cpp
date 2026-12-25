/* unit_09CAE000: 0x09CAE000-0x09CAE1EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CAE000_game_sub, and the
 * pointer-to-virtual-member constant D_09CF68E8_game_sub {0, 0x24, 0}.
 */
#include "unk_nodes.h"

/* func_09CAE000_game_sub: allocates a 0x110-byte object (func_09C2FE20),
 * calls its virtual at +0x18, initialises it (func_09CAFDD8), copies four
 * vectors and four words into it, zeroes the vector at +0x70, pushes it at
 * the head of the list at D_09D19760_game_sub + 0x19030 (count at +0x19034),
 * then, unless func_09CAFDF0 accepts it (returns its word at +0x20), stores
 * a pointer to the eighth virtual member at +0x4C. C, v0..v7 and the field
 * names are placeholders.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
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

struct Obj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    Obj *next;          /* 0x04 */
    Obj *prev;          /* 0x08 */
    char pad0C[0x14];
    s32 w20;            /* 0x20 */
    char pad24[0x28];
    PMF pm;             /* 0x4C */
    char pad58[8];
    u16 h60;            /* 0x60 */
    char pad62[0xE];
    Vec v70;            /* 0x70 */
    char pad80[0x20];
    Vec vA0;            /* 0xA0 */
    Vec vB0;            /* 0xB0 */
    Vec vC0;            /* 0xC0 */
    char padD0[0x10];
    Vec vE0;            /* 0xE0 */
    s32 wF0;            /* 0xF0 */
    char padF4[4];
    s32 wF8;            /* 0xF8 */
    s32 wFC;            /* 0xFC */
    char pad100[0xC];
    s32 w10C;           /* 0x10C */
};

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy2(Vec *src, Vec *dst) {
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

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
Obj *func_09C2FE20_game_sub(Unk09D19760 *p);
void func_09CAFDD8_game_sub(Obj *o, s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e);
u8 func_09CAFDF0_game_sub(Obj *o);

s32 func_09CAE000_game_sub(s32 a0, s32 a1, s32 a2, s32 a3, Vec *p4, Vec *p5,
                           Vec *p6, s32 w7, Vec *p8, s32 w9, s32 w10,
                           s32 w11) {
    Obj *o;
    Unk09D19760 *g;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vf18();
    func_09CAFDD8_game_sub(o, a0, (UnkObj_A_50 *)a1, (UnkObj_A_70 *)a2, 0, a3);
    o->h60 = 0x28F;
    vec_copy(&o->vA0, p4);
    vec_copy(&o->vB0, p5);
    vec_copy(&o->vC0, p6);
    o->wF0 = w7;
    vec_copy2(p8, &o->vE0);
    o->wF8 = w9;
    o->wFC = w10;
    o->w10C = w11;
    vec_zero(&o->v70);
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
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return -1;
    }
    return o->w20;
}
}
