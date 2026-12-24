/* unit_09CBBCA8: 0x09CBBCA8-0x09CBBD58, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBBCA8_game_sub.
 */
#include "unk_main.h"

/* func_09CBBCA8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Decrements the halfword timer at +0x38; when it
 * reaches zero or below, stores a random value (func_088900C4) modulo the
 * halfword at +0x4 of the record at +0x34 into +0x3A, clears the timer, and
 * stores the PMF constant D_09CF8588_game_sub (12 bytes) at +0x1C if
 * __ptmf_test passes.
 * Structure and member names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct F2 { f32 a, b; } F2;
typedef struct F3 { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (C::*PMF)();

typedef struct Rec {
    char pad0[4];
    s16 h4;
} Rec;

typedef struct Obj {
    char pad0[0x1C];
    PMF pm;
    char pad28[0xC];
    Rec *r34;
    s16 timer;
    s16 h3A;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern F2 D_09CF8588_game_sub;
extern f32 D_09CF8590_game_sub;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 __ptmf_test(f32 *);

void func_09CBBCA8_game_sub(Obj *o) {
    F3 pm;

    if (--o->timer <= 0) {
        o->h3A = func_088900C4(D_08A631A0, 1) % o->r34->h4;
        o->timer = 0;
        pm.a = D_09CF8588_game_sub.a;
        pm.b = D_09CF8588_game_sub.b;
        pm.c = D_09CF8590_game_sub;
        if (__ptmf_test((f32 *)&pm) != 0) {
            o->pm = *(PMF *)&pm;
        }
    }
}

}
