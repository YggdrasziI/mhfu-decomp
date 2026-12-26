/* unit_09CADC38: 0x09CADC38-0x09CADE18, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CADC38_game_sub.
 */
#include "unk_model.h"
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CADC38_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Allocates an object with
 * func_09C2FE20_game_sub (returns -1 on failure), calls its virtual at
 * vtable +0x18, initialises it with func_09CAFDD8_game_sub, copies three
 * vectors and four words (stack arguments) to +0xF0, clears the vector at +0x70, pushes it at the
 * head of the list at D_09D19760_game_sub + 0x19030 (count at +0x19034);
 * then returns the word at +0x20 when func_09CAFDF0_game_sub succeeds, else
 * stores &Unk09D19760_19030_0::vfunc_24 at +0x4C and returns -1.
 * Owns one pointer-to-member constant {0, 0x24, 0} = &Unk09D19760_19030_0::vfunc_24 (.data, 12
 * bytes) at 0x09CF68C8 (split by splat as D_09CF68C8_game_sub +
 * D_09CF68D0_game_sub). C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;

extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *p);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void set_pm7(Unk089BE070 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

s32 func_09CADC38_game_sub(s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e, Vec *p0, Vec *p1, Vec *p2, char *r0, char *r1, char *r2, char *r3) {
    Unk089BE070 *o;
    Unk09D19760 *base;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a, b, c, d, e);
    o->unk60 = 15;
    vec_copy(&o->unkA0, p0);
    vec_copy(&o->unkB0, p1);
    vec_copy(&o->unkC0, p2);
    o->unkF0 = r0;
    o->unkF4 = r1;
    o->unkF8 = r2;
    o->unkFC = r3;
    vec_zero(&o->unk70);
    base = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (base->unk19030.unk0 != 0) {
        o->unk4 = base->unk19030.unk0;
        base->unk19030.unk0->unk8 = o;
    }
    base->unk19030.unk0 = o;
    base->unk19030.unk4++;
    if (o->func_09CAFDF0_game_sub() == 0) {
        set_pm7(o);
        return -1;
    }
    return o->unk20;
}

}
