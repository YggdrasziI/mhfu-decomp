/* unit_09C6D7F0: 0x09C6D7F0-0x09C6D8C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6D7F0_game_sub.
 * Owns the pointer-to-member constant D_09CE9F60_game_sub {0, 0x24, 0} in
 * its .data.
 */
#include "unk_nodes.h"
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

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern void func_09AB3AC8(Unk09C121B0 *arg0, char *arg1);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6D7F0_game_sub(Unk09D19760_19030_0 *o) {
    o->unk38++;
    o->unk48 |= 0x10;
    if (o->unk38 >= 0x1519 || *(u8 *)((char *)o + 0x1F7) != 0) {
        o->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
        func_09AB3AC8(D_09C121B0, (char *)((char *)o + 0x1E0));
    } else {
        o->unk29 = 0;
        vec_copy((Vec *)o->unk10, (Vec *)(((char *)o->unk44) + 0x10));
    }
}

}
