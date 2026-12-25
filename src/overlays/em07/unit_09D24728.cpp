/* unit_09D24728: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24728_em07.
 */
#include "unk_nodes.h"
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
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

void func_09D24728_em07(Unk09C18FD0_502C *arg0) {
    char *e;
    F3 sp14;

    e = get_entry(D_09C121B0, arg0->unk15);
    if (*(u16 *)(e + 0x324) != *(s16 *)&arg0->unkC2 || arg0->unk14 == 0) {
        arg0->unk14 = 0;
        sp14.a = D_09D26E28_em07.a;
        sp14.b = D_09D26E28_em07.b;
        sp14.c = D_09D26E30_em07;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            arg0->unk78 = *(PMF *)&sp14;
        }
    }
}

}
