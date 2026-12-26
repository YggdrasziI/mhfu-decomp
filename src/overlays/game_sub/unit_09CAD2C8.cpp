/* unit_09CAD2C8: 0x09CAD2C8-0x09CAD4A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAD2C8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CAD2C8_game_sub: allocates an object (func_09C2FE20_game_sub), calls
 * its virtual at +0x18, initialises it (func_09CAFDD8_game_sub), copies four
 * vectors and two words into it, pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030, then returns its word +0x20 when
 * func_09CAFDF0_game_sub succeeds; otherwise stores a pointer to member read
 * from data at +0x4C and returns -1. Names are hypotheses. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF6878_game_sub;
extern f32 D_09CF6880_game_sub;
extern s32 __ptmf_test(f32 *);
extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09CAD2C8_game_sub(s32 arg0, UnkObj_A_50 *arg1, UnkObj_A_70 *arg2, s32 arg3, s32 arg4, Vec *arg5, Vec *arg6, Vec *arg7, Vec *arg8, char *arg9, char *arg10) {
    Unk089BE070 *o;
    Unk09D19760 *g;
    F3 sp34;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(arg0, arg1, arg2, arg3, arg4);
    o->unk60 = 0x10D;
    vec_copy(arg5, &o->unkA0);
    vec_copy(arg5, &o->unk10);
    vec_copy(arg6, &o->unk70);
    vec_copy(arg7, &o->unkC0);
    vec_copy(arg8, &o->unkD0);
    o->unkF8 = arg9;
    o->unkFC = arg10;
    g = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = o;
    }
    g->unk19030.unk0 = o;
    g->unk19030.unk4 += 1;
    if ((u8)o->func_09CAFDF0_game_sub() == 0) {
        sp34.a = D_09CF6878_game_sub.a;
        sp34.b = D_09CF6878_game_sub.b;
        sp34.c = D_09CF6880_game_sub;
        if (__ptmf_test((f32 *)&sp34) != 0) {
            o->unk4C = *(PMF *)&sp34;
        }
        return -1;
    }
    return o->unk20;
}

}
