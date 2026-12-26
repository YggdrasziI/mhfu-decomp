/* unit_09D24728: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24728_em07.
 */
#include "unk_lists.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern F2 D_09D26E28_em07;
extern f32 D_09D26E30_em07;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void Unk089BE8EC::func_09D24728_em07() {
    char *e;
    F3 sp14;

    e = get_entry(D_09C121B0, this->unk15);
    if (*(u16 *)(e + 0x324) != this->unkC2 || this->unk14 == 0) {
        this->unk14 = 0;
        sp14.a = D_09D26E28_em07.a;
        sp14.b = D_09D26E28_em07.b;
        sp14.c = D_09D26E30_em07;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            this->unk78 = *(PMF *)&sp14;
        }
    }
}

}
