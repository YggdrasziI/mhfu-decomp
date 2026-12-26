/* unit_09CAE1F0: 0x09CAE1F0-0x09CAE3D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAE1F0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CAE1F0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Gets an object from
 * func_09C2FE20_game_sub(D_09D19760_game_sub) (-1 if none), calls its
 * virtual method at vtable +0x18, initialises it with func_09CAFDD8_game_sub,
 * sets 0x60 to 0x20E, copies four vectors to +0x10/+0xB0/+0xC0/+0xE0, two
 * words to +0xF8/+0xFC, clears +0x70, pushes it at the head of the list at
 * D_09D19760_game_sub +0x19030 (count at +0x19034). If
 * func_09CAFDF0_game_sub returns non-zero, returns the word at +0x20;
 * otherwise stores the PMF constant D_09CF68F8_game_sub (12 bytes) at +0x4C
 * if __ptmf_test passes and returns -1.
 * Structure and member names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct F2 { f32 a, b; } F2;
typedef struct F3 { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern F2 D_09CF68F8_game_sub;
extern f32 D_09CF6900_game_sub;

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

s32 func_09CAE1F0_game_sub(s32 a0, UnkObj_A_50 *a1, UnkObj_A_70 *a2, s32 a3, s32 a4, Vec *v0, Vec *v1, Vec *v2, Vec *v3, char *w0, char *w1) {
    Unk089BE070 *o;
    Unk09D19760 *q;
    F3 pm;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a0, a1, a2, a3, a4);
    o->unk60 = 0x20E;
    vec_copy(v0, &o->unk10);
    vec_copy(v1, &o->unkB0);
    vec_copy(v2, &o->unkC0);
    vec_copy(v3, &o->unkE0);
    o->unkF8 = w0;
    o->unkFC = w1;
    vec_zero(&o->unk70);
    q = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (q->unk19030.unk0 != 0) {
        o->unk4 = q->unk19030.unk0;
        q->unk19030.unk0->unk8 = o;
    }
    q->unk19030.unk0 = o;
    q->unk19030.unk4++;
    if (o->func_09CAFDF0_game_sub() == 0) {
        pm.a = D_09CF68F8_game_sub.a;
        pm.b = D_09CF68F8_game_sub.b;
        pm.c = D_09CF6900_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->unk4C = *(PMF *)&pm;
        }
        return -1;
    }
    return o->unk20;
}

}
