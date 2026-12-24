/* unit_09C6B268: 0x09C6B268-0x09C6B344, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6B268_game_sub.
 * Owns the pointer-to-member constant D_09CE9D10_game_sub {0, 0x24, 0} in
 * its .data.
 */
#include "unk_objects.h"

/* func_09C6B268_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Increments the halfword at 0x38; while it stays
 * below 11 and flag 2 of 0x48 is clear, sets flag 0x10, calls
 * func_08865F24(owner, &pos, 10) and copies pos into the object at 0x44
 * (+0x10). Otherwise clears flag 0x10 and stores a pointer to member at
 * 0x4C if __ptmf_test passes.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x24, 0},
 * 12 bytes of the unit's .data at 0x09CE9D10 (split by splat as
 * D_09CE9D10_game_sub + D_09CE9D18_game_sub); offset 0x24 is the eighth
 * virtual function. C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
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

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    Vec pos;
    char pad20[0x18];
    s16 h38;
    char pad3A[0xA];
    char *p44;
    s32 flags;
    PMF pm;
} Obj;

extern "C" {

extern void func_08865F24(UnkObj_A *arg0, Vec *arg1, s16 arg2);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6B268_game_sub(Obj *o) {
    if (++o->h38 >= 11 || !(bool)(o->flags & 2) == false) {
        o->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    } else {
        o->flags |= 0x10;
        func_08865F24((UnkObj_A *)o->owner, &o->pos, 10);
        vec_copy(&o->pos, (Vec *)(o->p44 + 0x10));
    }
}

}
