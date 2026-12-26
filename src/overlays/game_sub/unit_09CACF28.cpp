/* unit_09CACF28: 0x09CACF28-0x09CAD0F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CACF28_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CACF28_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Allocates an object
 * (func_09C2FE20_game_sub), calls its virtual at +0x18, initialises it
 * (func_09CAFDD8_game_sub), sets the halfword at 0x60 to 13, copies three
 * vectors and three words into it, pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034), then, unless
 * func_09CAFDF0_game_sub accepts it (returns the word at 0x20), stores a
 * pointer to member at 0x4C if __ptmf_test passes and returns -1.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x24, 0},
 * 12 bytes of .data at 0x09CF6858 (D_09CF6858_game_sub +
 * D_09CF6860_game_sub). Structure and member names are hypotheses.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CACF28_game_sub(s32 a0, UnkObj_A_50 *a1, UnkObj_A_70 *a2, s32 a3, s32 a4, Vec *pa0, Vec *p70, Vec *pc0, char *f0, char *f8, char *fc) {
    Unk089BE070 *o;
    Unk09D19760 *g;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a0, a1, a2, a3, a4);
    o->unk60 = 13;
    vec_copy(&o->unkA0, pa0);
    vec_copy(&o->unk70, p70);
    vec_copy(&o->unkC0, pc0);
    o->unkF0 = f0;
    o->unkF8 = f8;
    o->unkFC = fc;
    g = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = o;
    }
    g->unk19030.unk0 = o;
    g->unk19030.unk4++;
    if (o->func_09CAFDF0_game_sub() == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
        return -1;
    }
    return o->unk20;
}

}
