/* unit_09CAD878: 0x09CAD878-0x09CADA50, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAD878_game_sub.
 */
#include "unk_nodes.h"

/* func_09CAD878_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: gets a node from func_09C2FE20_game_sub, calls its virtual at 0x18,
 * initialises it with func_09CAFDD8_game_sub, sets its type 0x17, copies
 * three vectors (VFPU) and four words, links it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). If
 * func_09CAFDF0_game_sub fails, stores a pointer to a virtual member at
 * +0x4C (constant {0, 0x24, 0}: &C::v7, the unit's .data at 0x09CF68A8,
 * 12 bytes) and returns -1; otherwise returns the node word at +0x20.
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

typedef struct W3 { s32 a, b, c; } W3;

struct Node {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    Node *next;         /* 0x04 */
    Node *prev;         /* 0x08 */
    char padC[0x14];
    s32 unk20;          /* 0x20 */
    char pad24[0x28];
    PMF pm;             /* 0x4C */
    char pad58[8];
    s16 unk60;          /* 0x60 */
    char pad62[0x3E];
    Vec vA0;            /* 0xA0 */
    Vec vB0;            /* 0xB0 */
    Vec vC0;            /* 0xC0 */
    char padD0[0x20];
    W3 wF0;             /* 0xF0 */
    char padFC[4];
    s32 unk100;         /* 0x100 */
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;

extern Node *func_09C2FE20_game_sub(Unk09D19760 *);
extern void func_09CAFDD8_game_sub(Node *, s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32);
extern u8 func_09CAFDF0_game_sub(Node *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAD878_game_sub(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, Vec *va, Vec *vb, Vec *vc, s32 w0, s32 w1, s32 w2, s32 w3) {
    Node *n;
    Unk09D19760 *p;

    n = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (n == 0) {
        return -1;
    }
    n->vfunc_18();
    func_09CAFDD8_game_sub(n, a0, (UnkObj_A_50 *)a1, (UnkObj_A_70 *)a2, a3, a4);
    n->unk60 = 0x17;
    vec_copy(va, &n->vA0);
    vec_copy(vb, &n->vB0);
    vec_copy(vc, &n->vC0);
    n->wF0.a = w0;
    n->wF0.b = w1;
    n->wF0.c = w2;
    n->unk100 = w3;
    p = D_09D19760_game_sub;
    n->prev = 0;
    n->next = 0;
    if (p->unk19030.unk0 != 0) {
        n->next = (Node *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)n;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)n;
    p->unk19030.unk4++;
    if (func_09CAFDF0_game_sub(n) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            n->pm = pm;
        }
        return -1;
    }
    return n->unk20;
}

}
