/* unit_09D1A740: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A740_em59.
 * Same code as func_09D28BE8_em02 (src/overlays/em02/unit_09D28BE8.cpp) with other symbols.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern F2 D_09D27030_em59;
extern f32 D_09D27038_em59;
extern s32 __ptmf_test(f32 *);

void Unk089BF094::func_09D1A740_em59() {
    F3 sp14;

    this->unk14 = 0;
    sp14.a = D_09D27030_em59.a;
    sp14.b = D_09D27030_em59.b;
    sp14.c = D_09D27038_em59;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        this->unk78 = *(PMF *)&sp14;
    }
}

}
