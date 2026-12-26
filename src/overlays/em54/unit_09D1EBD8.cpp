/* unit_09D1EBD8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EBD8_em54.
 * Close to func_09D1D6D8_em54 (src/overlays/em54/unit_09D1D6D8.cpp), plus the
 * release of the pointer at +0x84.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0;
extern F2 D_09D376B8_em54;
extern f32 D_09D376C0_em54;
extern s32 __ptmf_test(f32 *);
extern void func_09B66CF8(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

void Unk089BEC5C::func_09D1EBD8_em54() {
    F3 sp14;

    this->unk14 = 0;
    if (this->unk84 != 0) {
        func_09B66CF8(D_09C18FD0, this->unk84);
        *(char * *)&this->unk84 = 0;
    }
    sp14.a = D_09D376B8_em54.a;
    sp14.b = D_09D376B8_em54.b;
    sp14.c = D_09D376C0_em54;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)&this->unk78 = *(PMF *)&sp14;
    }
}

}
