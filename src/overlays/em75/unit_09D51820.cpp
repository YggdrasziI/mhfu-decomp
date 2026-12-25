/* unit_09D51820: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D51820_em75.
 */
#include "unk_nodes.h"
#include "unk_sound.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern F2 D_09D625F0_em75;
extern f32 D_09D625F8_em75;
extern s32 __ptmf_test(f32 *);
extern void func_08884CD4(Unk08A62D8C *);

void func_09D51820_em75(Unk09C18FD0_502C *arg0) {
    F3 sp14;

    arg0->unk14 = 0;
    func_08884CD4(D_08A62D8C);
    sp14.a = D_09D625F0_em75.a;
    sp14.b = D_09D625F0_em75.b;
    sp14.c = D_09D625F8_em75;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        arg0->unk78 = *(PMF *)&sp14;
    }
}

}
