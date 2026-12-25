/* unit_09D2A0E0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A0E0_em15.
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
extern F2 D_09D31430_em15;
extern f32 D_09D31438_em15;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D2A0E0_em15(Unk09C18FD0_502C *o) {
    char *e;
    F3 sp14;
    u8 c;

    e = get_entry(D_09C121B0, o->unk15);
    c = o->unkD;
    switch (c) {
    case 0x1D:
    case 0x1F:
    case 0x29:
    case 0x2C:
        o->unk1D = 99;
        break;
    }
    if (*(u16 *)(e + 0x324) == *(s16 *)&o->unkC2 && o->unk14 != 0) {
        return;
    }
    o->unk14 = 0;
    sp14.a = D_09D31430_em15.a;
    sp14.b = D_09D31430_em15.b;
    sp14.c = D_09D31438_em15;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        o->unk78 = *(PMF *)&sp14;
    }
}

}
