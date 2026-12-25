/* unit_09D1A510: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A510_em55.
 * Same code as func_09D24728_em07 (src/overlays/em07/unit_09D24728.cpp) with other symbols.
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
extern F2 D_09D291C0_em55;
extern f32 D_09D291C8_em55;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D1A510_em55(char *arg0) {
    char *e;
    F3 sp14;

    e = get_entry(D_09C121B0, *(u8 *)(arg0 + 0x15));
    if (*(u16 *)(e + 0x324) != *(s16 *)(arg0 + 0xC2) || *(u8 *)(arg0 + 0x14) == 0) {
        *(u8 *)(arg0 + 0x14) = 0;
        sp14.a = D_09D291C0_em55.a;
        sp14.b = D_09D291C0_em55.b;
        sp14.c = D_09D291C8_em55;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(PMF *)(arg0 + 0x78) = *(PMF *)&sp14;
        }
    }
}

}
