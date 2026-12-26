/* unit_09CAE948: 0x09CAE948-0x09CAEB30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAE948_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CAE948_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Creates an object with
 * func_09C2FE20_game_sub (returns -1 if none), calls its virtual at +0x18,
 * initialises it with func_09CAFDD8_game_sub, stores the parameters
 * (vectors at +0x70, +0xC0, +0xE0, zero vector at +0xD0), links it at the
 * head of the list at D_09D19760_game_sub + 0x19030 (count +0x19034), then
 * returns +0x20 if func_09CAFDF0_game_sub is non-zero, otherwise stores the
 * pointer to member D_09CF6938_game_sub at +0x4C if __ptmf_test passes and
 * returns -1. Structure and member names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct F2 { f32 a, b; } F2;
typedef struct F3 { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF6938_game_sub;
extern f32 D_09CF6940_game_sub;

extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *p);
extern s32 __ptmf_test(f32 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAE948_game_sub(s32 a0, UnkObj_A *a1, UnkObj_A_50 *a2, UnkObj_A_70 *a3, s32 a4, s32 a5, s32 a6, Vec *v70, Vec *vC0, char *wF0, Vec *vE0, char *wF8, char *wFC) {
    Unk089BE070 *o;
    Unk09D19760 *g;
    F3 pm;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a0, a2, a3, a4, a5);
    o->unk60 = 0x120F;
    o->unkC = a1;
    vec_zero(&o->unkD0);
    vec_copy(v70, &o->unk70);
    vec_copy(vC0, &o->unkC0);
    o->unk96 = a6;
    o->unkF0 = wF0;
    vec_copy(vE0, &o->unkE0);
    o->unkF8 = wF8;
    o->unkFC = wFC;
    g = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = o;
    }
    g->unk19030.unk0 = o;
    g->unk19030.unk4++;
    if ((u8)o->func_09CAFDF0_game_sub() == 0) {
        pm.a = D_09CF6938_game_sub.a;
        pm.b = D_09CF6938_game_sub.b;
        pm.c = D_09CF6940_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->unk4C = *(PMF *)&pm;
        }
        return -1;
    }
    return o->unk20;
}

}
