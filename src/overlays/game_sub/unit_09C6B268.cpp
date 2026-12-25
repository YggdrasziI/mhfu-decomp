/* unit_09C6B268: 0x09C6B268-0x09C6B344, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6B268_game_sub.
 * Owns the pointer-to-member constant D_09CE9D10_game_sub {0, 0x24, 0} in
 * its .data.
 */
#include "unk_nodes.h"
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

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern void func_08865F24(UnkObj_A *arg0, Vec *arg1, s16 arg2);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6B268_game_sub(Unk09D19760_19030_0 *o) {
    if (++o->unk38 >= 11 || !(bool)(o->unk48 & 2) == false) {
        o->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    } else {
        o->unk48 |= 0x10;
        func_08865F24((UnkObj_A *)((char *)o->unkC), (Vec *)o->unk10, 10);
        vec_copy((Vec *)o->unk10, (Vec *)(((char *)o->unk44) + 0x10));
    }
}

}
