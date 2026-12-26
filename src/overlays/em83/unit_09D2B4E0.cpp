/* unit_09D2B4E0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B4E0_em83.
 * Same code as func_09D28BE8_em02 (src/overlays/em02/unit_09D28BE8.cpp) with other symbols.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern F2 D_09D30270_em83;
extern f32 D_09D30278_em83;
extern s32 __ptmf_test(f32 *);

void Unk089BF574::func_09D2B4E0_em83() {
    F3 sp14;

    this->unk14 = 0;
    sp14.a = D_09D30270_em83.a;
    sp14.b = D_09D30270_em83.b;
    sp14.c = D_09D30278_em83;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        this->unk78 = *(PMF *)&sp14;
    }
}

}
