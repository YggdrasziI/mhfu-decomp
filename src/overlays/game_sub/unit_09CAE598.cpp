/* unit_09CAE598: 0x09CAE598-0x09CAE770, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAE598_game_sub.
 */

/* func_09CAE598_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Takes a new object from
 * func_09C2FE20_game_sub, runs its virtual method at vtable +0x18, sets it
 * up with func_09CAFDD8_game_sub, stores the parameters (three 16-byte
 * vectors copied with VFPU), pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). Returns its id at
 * +0x20 when func_09CAFDF0_game_sub reports success; otherwise stores
 * &Unk09D19760_19030_0::vfunc_24 at +0x4C when __ptmf_test passes and returns -1.
 * Uses the pointer-to-member constant {0, 0x24, 0} at 0x09CF6918 (12 bytes,
 * split by splat as D_09CF6918_game_sub + D_09CF6920_game_sub).
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#include "unk_model.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;

extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *p);

#define HEAD (p->unk19030.unk0)
#define COUNT (p->unk19030.unk4)

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAE598_game_sub(s32 a0, UnkObj_A *a1, UnkObj_A_50 *a2, UnkObj_A_70 *a3, s32 a4, s32 a5, s16 a6, Vec *v0, Vec *v1, Vec *v2, char *a10, char *a11) {
    Unk089BE070 *o;
    Unk09D19760 *p;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a0, a2, a3, a4, a5);
    o->unk60 = 0x100C;
    o->unkC = a1;
    vec_copy(v0, &o->unkD0);
    vec_copy(v1, &o->unk70);
    vec_copy(v2, &o->unkC0);
    o->unk96 = a6;
    o->unkF8 = a10;
    o->unkFC = a11;
    p = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (HEAD != 0) {
        o->unk4 = HEAD;
        HEAD->unk8 = o;
    }
    HEAD = o;
    COUNT = COUNT + 1;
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
