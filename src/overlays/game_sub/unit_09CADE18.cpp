/* unit_09CADE18: 0x09CADE18-0x09CAE000, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CADE18_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CADE18_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Allocates an object from the pool
 * of D_09D19760_game_sub, calls its virtual at vtable + 0x18, initialises it
 * with func_09CAFDD8_game_sub, stores kind 0x20F, copies four vectors and
 * three words, clears a vector, links it at the head of the list at
 * +0x19030 (count at +0x19034), then if func_09CAFDF0_game_sub returns 0
 * stores the pointer to member {0, 0x24, 0} at 0x4C; returns the word at
 * 0x20 or -1.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();


extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *p);

static inline void vec_copy(Vec *src, Vec *dst) {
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

s32 func_09CADE18_game_sub(s32 a0, UnkObj_A_50 *a1, UnkObj_A_70 *a2, s32 a3, s32 a4, Vec *a5, Vec *a6, Vec *a7, char *a8, Vec *a9, char *a10, char *a11) {
    Unk089BE070 *o;
    Unk09D19760 *p;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a0, a1, a2, a3, a4);
    o->unk60 = 0x20F;
    vec_copy(a5, &o->unkA0);
    vec_copy(a6, &o->unkB0);
    vec_copy(a7, &o->unkC0);
    o->unkF0 = a8;
    vec_copy(a9, &o->unkE0);
    o->unkF8 = a10;
    o->unkFC = a11;
    vec_zero(&o->unk70);
    p = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        o->unk4 = p->unk19030.unk0;
        p->unk19030.unk0->unk8 = o;
    }
    p->unk19030.unk0 = o;
    p->unk19030.unk4 = p->unk19030.unk4 + 1;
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
