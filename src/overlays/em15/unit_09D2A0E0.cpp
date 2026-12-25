/* unit_09D2A0E0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A0E0_em15.
 */
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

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

void func_09D2A0E0_em15(char *o) {
    char *e;
    F3 sp14;
    u8 c;

    e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    c = *(u8 *)(o + 0xD);
    switch (c) {
    case 0x1D:
    case 0x1F:
    case 0x29:
    case 0x2C:
        *(u8 *)(o + 0x1D) = 99;
        break;
    }
    if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) && *(u8 *)(o + 0x14) != 0) {
        return;
    }
    *(u8 *)(o + 0x14) = 0;
    sp14.a = D_09D31430_em15.a;
    sp14.b = D_09D31430_em15.b;
    sp14.c = D_09D31438_em15;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&sp14;
    }
}

}
