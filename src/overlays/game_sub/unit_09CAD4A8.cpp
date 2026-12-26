/* unit_09CAD4A8: 0x09CAD4A8-0x09CAD6A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAD4A8_game_sub.
 */
#include "unk_model.h"
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CAD4A8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Allocates an object with
 * func_09C2FE20_game_sub from D_09D19760_game_sub (returns -1 on failure),
 * calls its virtual at +0x18, initialises it with func_09CAFDD8_game_sub,
 * stores 0x30F at +0x60, copies six vectors (+0xA0, +0x10, +0xB0, +0xC0,
 * +0xD0, +0xE0) and two words (+0xF8, +0xFC), clears +0x70 and pushes the
 * object at the head of the list at +0x19030 (count +0x19034). If
 * func_09CAFDF0_game_sub returns 0, stores the PMF constant
 * D_09CF6888_game_sub at +0x4C when __ptmf_test passes and returns -1;
 * otherwise returns the word at +0x20.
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
extern F2 D_09CF6888_game_sub;
extern f32 D_09CF6890_game_sub;

extern Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *p);
extern s32 __ptmf_test(f32 *);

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

s32 func_09CAD4A8_game_sub(s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e, Vec *v0, Vec *v1, Vec *v2, Vec *v3, Vec *v4, char *f, char *g) {
    Unk089BE070 *o;
    Unk09D19760 *w;
    F3 pm;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a, b, c, d, e);
    o->unk60 = 0x30F;
    vec_copy(v0, &o->unkA0);
    vec_copy(v0, &o->unk10);
    vec_copy(v1, &o->unkB0);
    vec_copy(v2, &o->unkC0);
    vec_copy(v3, &o->unkD0);
    vec_copy(v4, &o->unkE0);
    o->unkF8 = f;
    o->unkFC = g;
    vec_zero(&o->unk70);
    w = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (w->unk19030.unk0 != 0) {
        o->unk4 = w->unk19030.unk0;
        w->unk19030.unk0->unk8 = o;
    }
    w->unk19030.unk0 = o;
    w->unk19030.unk4++;
    if (o->func_09CAFDF0_game_sub() == 0) {
        pm.a = D_09CF6888_game_sub.a;
        pm.b = D_09CF6888_game_sub.b;
        pm.c = D_09CF6890_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->unk4C = *(PMF *)&pm;
        }
        return -1;
    }
    return o->unk20;
}

}
