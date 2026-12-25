/* unit_09C6D7F0: 0x09C6D7F0-0x09C6D8C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6D7F0_game_sub.
 * Owns the pointer-to-member constant D_09CE9F60_game_sub {0, 0x24, 0} in
 * its .data.
 */
#include "unk_monsters.h"

/* func_09C6D7F0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Increments the halfword at 0x38 and sets flag
 * 0x10 of 0x48. While 0x38 stays below 0x1519 and the byte at 0x1F7 is
 * clear, clears 0x29 and copies pos into the object at 0x44 (+0x10).
 * Otherwise clears flag 0x10, stores a pointer to member at 0x4C if
 * __ptmf_test passes and calls func_09AB3AC8(D_09C121B0, o + 0x1E0).
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x24, 0},
 * 12 bytes of the unit's .data at 0x09CE9F60 (split by splat as
 * D_09CE9F60_game_sub + D_09CE9F68_game_sub); offset 0x24 is the eighth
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
    char pad0[0x10];
    Vec pos;
    char pad20[9];
    u8 b29;
    char pad2A[0xE];
    s16 h38;
    char pad3A[0xA];
    char *p44;
    s32 flags;
    PMF pm;
    char pad58[0x188];
    char rec1E0[0x17];
    u8 b1F7;
} Obj;

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern void func_09AB3AC8(Unk09C121B0 *arg0, char *arg1);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6D7F0_game_sub(Obj *o) {
    o->h38++;
    o->flags |= 0x10;
    if (o->h38 >= 0x1519 || o->b1F7 != 0) {
        o->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        func_09AB3AC8(D_09C121B0, o->rec1E0);
    } else {
        o->b29 = 0;
        vec_copy(&o->pos, (Vec *)(o->p44 + 0x10));
    }
}

}
