/* unit_09C88848: 0x09C88848-0x09C88A10, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C88848_game_sub.
 * Owns its pointer-to-member constants (12 bytes each, its .data) at
 * 0x09CEEEC0, 0x09CEEED0, 0x09CEEEE0 and 0x09CEEEF0.
 */
#include "unk_main.h"
#include "unk_nodes.h"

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
    void func_09C88A10_game_sub();
    void func_09C88AD0_game_sub();
    void func_09C88C60_game_sub();
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[0x18];
    s16 h38;
    s16 h3A;
    char pad3C[5];
    u8 b41;
    char pad42[2];
    char *obj;
    u32 flags;
    PMF pm4C;
    char pad58[0x58];
    PMF pmB0;
    PMF pmBC;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C88848_game_sub(Obj *o) {
    o->h3A = func_088900C4(D_08A631A0, 1);
    o->h38 = 0;
    o->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x12, 0);
    if (o->obj == 0) {
        o->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            o->pm4C = pm;
        }
        return;
    }
    o->b41 = 1;
    func_09C56DF8_game_sub(o->obj, o);
    vec_copy(&o->pos, (Vec *)(o->obj + 0x10));
    {
        PMF pm = &C::func_09C88A10_game_sub;
        if (pm) {
            o->pm4C = pm;
        }
    }
    {
        PMF pm = &C::func_09C88AD0_game_sub;
        if (pm) {
            o->pmB0 = pm;
        }
    }
    {
        PMF pm = &C::func_09C88C60_game_sub;
        if (pm) {
            o->pmBC = pm;
        }
    }
}

}
