/* unit_09D30170: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30170_em20.
 * Close to func_09D30608_em82 (src/overlays/em82/unit_09D30608.cpp) plus the 0x16 cases.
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
extern F2 D_09D395A0_em20;
extern f32 D_09D395A8_em20;
extern s32 __ptmf_test(f32 *);
extern void func_09AB3B48(Unk09C121B0 *t, void *p);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D30170_em20(char *o) {
    char *e;
    F3 sp14;

    e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    switch (*(u8 *)(o + 0xD)) {
    case 0x13:
    case 0x17:
    case 0x1C:
        *(u8 *)(o + 0x1D) = 99;
        break;
    }
    if (*(u8 *)(o + 0xD) == 0x16) {
        *(s16 *)(o + 0xFA) = 5;
    }
    if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) && *(u8 *)(o + 0x14) != 0) {
        return;
    }
    *(u8 *)(o + 0x14) = 0;
    sp14.a = D_09D395A0_em20.a;
    sp14.b = D_09D395A0_em20.b;
    sp14.c = D_09D395A8_em20;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&sp14;
    }
    if (*(u8 *)(o + 0xD) == 0x16) {
        func_09AB3B48(D_09C121B0, o + 0xE0);
    }
}

}
