/* unit_09CAEEE8: 0x09CAEEE8-0x09CAF0B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAEEE8_game_sub.
 */
#include "unk_nodes.h"

/* func_09CAEEE8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: gets a node from func_09C2FE20_game_sub, calls its virtual 0x18,
 * initialises it with func_09CAFDD8_game_sub, copies three vectors (+0x10, +0x70, +0xC0) and
 * three words, links it at the head of the list at D_09D19760 + 0x19030
 * (count at +0x19034). If func_09CAFDF0_game_sub fails, stores the PMF
 * constant D_09CF6968_game_sub at +0x4C if __ptmf_test passes and returns
 * -1; otherwise returns the node word at +0x20.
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

struct Node {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18();
    Node *prev;
    Node *next;
    char padC[4];
    Vec v10;
    s32 unk20;
    char pad24[0x28];
    PMF pm;
    char pad58[8];
    s16 unk60;
    char pad62[0xE];
    Vec v70;
    char pad80[0x20];
    Vec vA0;
    char padB0[0x10];
    Vec vC0;
    char padD0[0x28];


    s32 unkF8;
    s32 unkFC;
    char pad100[8];
    s32 unk108;
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF6968_game_sub;
extern f32 D_09CF6970_game_sub;

extern Node *func_09C2FE20_game_sub(Unk09D19760 *);
extern void func_09CAFDD8_game_sub(Node *, s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32);
extern u8 func_09CAFDF0_game_sub(Node *);
extern s32 __ptmf_test(f32 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAEEE8_game_sub(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, Vec *va, Vec *vb, Vec *vc, s32 w0, s32 w1, s32 w2) {
    Node *n;
    Unk09D19760 *p;
    F3 pm;

    n = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (n == 0) {
        return -1;
    }
    n->vfunc_18();
    func_09CAFDD8_game_sub(n, a0, (UnkObj_A_50 *)a1, (UnkObj_A_70 *)a2, a3, a4);
    n->unk60 = 0x4C;
    vec_copy(va, &n->v10);
    vec_copy(vb, &n->v70);
    vec_copy(vc, &n->vC0);
    n->unkF8 = w0;
    n->unkFC = w1;
    n->unk108 = w2;
    p = D_09D19760_game_sub;
    n->next = 0;
    n->prev = 0;
    if (p->unk19030.unk0 != 0) {
        n->prev = (Node *)p->unk19030.unk0;
        (((Node *)p->unk19030.unk0))->next = n;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)n;
    p->unk19030.unk4++;
    if (func_09CAFDF0_game_sub(n) == 0) {
    pm.a = D_09CF6968_game_sub.a;
    pm.b = D_09CF6968_game_sub.b;
    pm.c = D_09CF6970_game_sub;
    if (__ptmf_test((f32 *)&pm) != 0) {
        n->pm = *(PMF *)&pm;
    }
    return -1;
    }
    return n->unk20;
}

}
