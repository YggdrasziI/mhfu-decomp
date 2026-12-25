/* unit_09D1D348: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D348_em54.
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
extern F2 D_09D36120_em54;
extern f32 D_09D36128_em54;
extern F2 D_09D36130_em54;
extern f32 D_09D36138_em54;
extern F2 D_09D36140_em54;
extern f32 D_09D36148_em54;
extern F2 D_09D36150_em54;
extern f32 D_09D36158_em54;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D1D348_em54(char *o) {
    char *e;

    e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    switch (*(u8 *)(o + 0xD)) {
    case 8:
        *(u8 *)(o + 0x1D) = 0x63;
        break;
    case 9:
        switch (*(u8 *)(o + 0x89)) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x3F6) {
                *(u8 *)(o + 0x89) += 1;
                *(u8 *)(o + 0x1D) = 0x1F;
            } else {
                *(u8 *)(o + 0x1D) = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x19:
        *(u8 *)(o + 0x1D) = 0x63;
        break;
    case 0x1A:
        switch (*(u8 *)(o + 0x89)) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x3F6) {
                *(u8 *)(o + 0x89) += 1;
                *(u8 *)(o + 0x1D) = 1;
            } else {
                *(u8 *)(o + 0x1D) = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x1D:
        switch (*(u8 *)(o + 0x89)) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x409) {
                *(u8 *)(o + 0x89) += 1;
                *(u8 *)(o + 0x1D) = 0x20;
            } else {
                *(u8 *)(o + 0x1D) = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    }
    switch (*(u8 *)(o + 0xD)) {
    case 8:
        if ((*(u16 *)(e + 0x324) != 0x3FD && *(u16 *)(e + 0x324) != 0x3FE && *(u16 *)(e + 0x324) != 0x3FF) || *(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            {
                F3 pm;
                pm.a = D_09D36120_em54.a;
                pm.b = D_09D36120_em54.b;
                pm.c = D_09D36128_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    *(PMF *)(o + 0x78) = *(PMF *)&pm;
                }
            }
        }
        break;
    case 9:
    case 0x1A:
        if ((*(u16 *)(e + 0x324) != 0x3F4 && *(u16 *)(e + 0x324) != 0x3F5 && *(u16 *)(e + 0x324) != 0x3F6) || *(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            {
                F3 pm;
                pm.a = D_09D36130_em54.a;
                pm.b = D_09D36130_em54.b;
                pm.c = D_09D36138_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    *(PMF *)(o + 0x78) = *(PMF *)&pm;
                }
            }
        }
        break;
    case 0x1D:
        if ((*(u16 *)(e + 0x324) != 0x411 && *(u16 *)(e + 0x324) != 0x409) || *(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            {
                F3 pm;
                pm.a = D_09D36140_em54.a;
                pm.b = D_09D36140_em54.b;
                pm.c = D_09D36148_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    *(PMF *)(o + 0x78) = *(PMF *)&pm;
                }
            }
        }
        break;
    default:
        if ((*(u16 *)(e + 0x324) != *(s16 *)(o + 0xC2)) || *(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            {
                F3 pm;
                pm.a = D_09D36150_em54.a;
                pm.b = D_09D36150_em54.b;
                pm.c = D_09D36158_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    *(PMF *)(o + 0x78) = *(PMF *)&pm;
                }
            }
        }
        break;
    }
}

}
