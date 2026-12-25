/* unit_09D4F8C8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4F8C8_em75.
 * Same code as func_09D28BE8_em02 (src/overlays/em02/unit_09D28BE8.cpp) with other symbols.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern F2 D_09D62208_em75;
extern f32 D_09D62210_em75;
extern s32 __ptmf_test(f32 *);

void func_09D4F8C8_em75(Unk09C18FD0_502C *arg0) {
    F3 sp14;

    arg0->unk14 = 0;
    sp14.a = D_09D62208_em75.a;
    sp14.b = D_09D62208_em75.b;
    sp14.c = D_09D62210_em75;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        arg0->unk78 = *(PMF *)&sp14;
    }
}

}
