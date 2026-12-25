/* unit_09D2F218: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2F218_em40.
 */
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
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
extern F2 D_09D3A7C0_em40;
extern f32 D_09D3A7C8_em40;
extern F2 D_09D3A7D0_em40;
extern f32 D_09D3A7D8_em40;
extern F2 D_09D3A7E0_em40;
extern f32 D_09D3A7E8_em40;
extern F2 D_09D3A7F0_em40;
extern f32 D_09D3A7F8_em40;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D2F218_em40(char *o) {
    char *e;

    e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    switch (*(u8 *)(o + 0xD)) {
    case 0x1C:
        *(u8 *)(o + 0x1D) = 0x63;
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) && *(u8 *)(o + 0x14) != 0) {
            return;
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp34;
            sp34.a = D_09D3A7C0_em40.a;
            sp34.b = D_09D3A7C0_em40.b;
            sp34.c = D_09D3A7C8_em40;
            if (__ptmf_test((f32 *)&sp34) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp34;
            }
        }
        break;
    case 0x13:
        if (*(u16 *)(e + 0x324) == 0x3F9) {
            *(u8 *)(o + 0x1D) = 0x63;
        }
        if (*(u16 *)(e + 0x324) == 0x3F9 || *(u16 *)(e + 0x324) == 0x3E9) {
            if (*(u8 *)(o + 0x14) != 0 && (u32)(*(u8 *)(e + 0x298) - 4) >= 2) {
                return;
            }
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp28;
            sp28.a = D_09D3A7D0_em40.a;
            sp28.b = D_09D3A7D0_em40.b;
            sp28.c = D_09D3A7D8_em40;
            if (__ptmf_test((f32 *)&sp28) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp28;
            }
        }
        return;
    case 0x17:
        if (*(u16 *)(e + 0x324) == 0x450) {
            *(u8 *)(o + 0x1D) = 0x63;
        }
        if (*(u16 *)(e + 0x324) == 0x450 || *(u16 *)(e + 0x324) == 0x44D) {
            if (*(u8 *)(o + 0x14) != 0 && (u32)(*(u8 *)(e + 0x298) - 4) >= 2) {
                return;
            }
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp1C;
            sp1C.a = D_09D3A7E0_em40.a;
            sp1C.b = D_09D3A7E0_em40.b;
            sp1C.c = D_09D3A7E8_em40;
            if (__ptmf_test((f32 *)&sp1C) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp1C;
            }
        }
        return;
    default:
        if (*(u16 *)(e + 0x324) == *(s16 *)(o + 0xC2) && *(u8 *)(o + 0x14) != 0) {
            return;
        }
        *(u8 *)(o + 0x14) = 0;
        {
            F3 sp10;
            sp10.a = D_09D3A7F0_em40.a;
            sp10.b = D_09D3A7F0_em40.b;
            sp10.c = D_09D3A7F8_em40;
            if (__ptmf_test((f32 *)&sp10) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&sp10;
            }
        }
        return;
    }
}

}
