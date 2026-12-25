/* unit_09D298E0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D298E0_em14.
 */
#include "unk_monsters.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern F2 D_09D2FBB8_em14;
extern f32 D_09D2FBC0_em14;
extern F2 D_09D2FBC8_em14;
extern f32 D_09D2FBD0_em14;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D298E0_em14(char *o) {
    char *e;
    u16 h;

    e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    switch (*(u8 *)(o + 0xD)) {
    case 0xE:
    case 0x16:
        *(u8 *)(o + 0x1D) = 0x63;
    case 0x22:
        h = *(u16 *)(e + 0x324);
        if (h == 0x3F9 || h == 0x44C) {
            if (*(u8 *)(o + 0x14) != 0 && (u32)(*(u8 *)(e + 0x298) - 4) >= 2) {
                return;
            }
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp24;
            sp24.a = D_09D2FBB8_em14.a;
            sp24.b = D_09D2FBB8_em14.b;
            sp24.c = D_09D2FBC0_em14;
            if (__ptmf_test((f32 *)&sp24) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp24;
            }
        }
        break;
    default:
        if (*(u8 *)(o + 0x14) == 0 || (u32)(*(u8 *)(e + 0x298) - 4) < 2) {
            F3 sp18;
            *(u8 *)(o + 0x14) = 0;
            sp18.a = D_09D2FBC8_em14.a;
            sp18.b = D_09D2FBC8_em14.b;
            sp18.c = D_09D2FBD0_em14;
            if (__ptmf_test((f32 *)&sp18) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp18;
            }
        }
        break;
    }
}

}
