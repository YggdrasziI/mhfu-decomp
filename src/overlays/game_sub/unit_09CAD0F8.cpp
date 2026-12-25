/* unit_09CAD0F8: 0x09CAD0F8-0x09CAD2C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAD0F8_game_sub.
 */
#include "unk_nodes.h"

/* func_09CAD0F8_game_sub: creates an object with func_09C2FE20_game_sub,
 * calls its fifth virtual method, initialises it with func_09CAFDD8_game_sub,
 * copies three vectors and four words from the arguments, links it at the
 * head of the list at +0x19030, then returns its id (+0x20) when
 * func_09CAFDF0_game_sub accepts it; otherwise sets the pointer to member at
 * +0x4C to the eighth virtual function. The member pointer constant
 * {0, 0x24, 0} is the unit's .data (12 bytes at 0x09CF6868). C is a
 * placeholder class; v0..v7 are placeholder names. C++ for the virtual call
 * through $t9 and the pointer to member.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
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

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern C *func_09C2FE20_game_sub(Unk09D19760 *);
extern void func_09CAFDD8_game_sub(C *, s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32);
extern u8 func_09CAFDF0_game_sub(C *);

struct Node {
    void *vptr;
    Node *next;
    Node *prev;
};

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAD0F8_game_sub(s32 a, s32 b, s32 c, s32 d, Vec *v0, Vec *v1,
                           Vec *v2, s32 e, s32 f, s32 g, s32 h) {
    C *o;
    Unk09D19760 *p;
    Node *n;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->v4();
    func_09CAFDD8_game_sub(o, a, (UnkObj_A_50 *)b, (UnkObj_A_70 *)c, 0, d);
    *(s16 *)((char *)o + 0x60) = 0x8D;
    vec_copy((Vec *)((char *)o + 0xA0), v0);
    vec_copy((Vec *)((char *)o + 0x70), v1);
    vec_copy((Vec *)((char *)o + 0xC0), v2);
    *(s32 *)((char *)o + 0xF0) = e;
    *(s32 *)((char *)o + 0xF8) = f;
    *(s32 *)((char *)o + 0xFC) = g;
    *(s32 *)((char *)o + 0x10C) = h;
    p = D_09D19760_game_sub;
    n = (Node *)o;
    n->prev = 0;
    n->next = 0;
    if (p->unk19030.unk0 != 0) {
        n->next = (Node *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)n;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)n;
    p->unk19030.unk4 = p->unk19030.unk4 + 1;
    if (func_09CAFDF0_game_sub(o) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            *(PMF *)((char *)o + 0x4C) = pm;
        }
        return -1;
    }
    return *(s32 *)((char *)o + 0x20);
}

}
