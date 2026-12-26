/* unit_09D298E0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D298E0_em14.
 */
#include "unk_lists.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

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

void Unk089BE930::func_09D298E0_em14() {
    char *e;
    u16 h;

    e = get_entry(D_09C121B0, this->unk15);
    switch (this->unkD) {
    case 0xE:
    case 0x16:
        this->unk1D = 0x63;
    case 0x22:
        h = *(u16 *)(e + 0x324);
        if (h == 0x3F9 || h == 0x44C) {
            if (this->unk14 != 0 && (u32)(*(u8 *)(e + 0x298) - 4) >= 2) {
                return;
            }
        }
        this->unk14 = 0;
        {
            F3 sp24;
            sp24.a = D_09D2FBB8_em14.a;
            sp24.b = D_09D2FBB8_em14.b;
            sp24.c = D_09D2FBC0_em14;
            if (__ptmf_test((f32 *)&sp24) != 0) {
                this->unk78 = *(PMF *)&sp24;
            }
        }
        break;
    default:
        if (this->unk14 == 0 || (u32)(*(u8 *)(e + 0x298) - 4) < 2) {
            F3 sp18;
            this->unk14 = 0;
            sp18.a = D_09D2FBC8_em14.a;
            sp18.b = D_09D2FBC8_em14.b;
            sp18.c = D_09D2FBD0_em14;
            if (__ptmf_test((f32 *)&sp18) != 0) {
                this->unk78 = *(PMF *)&sp18;
            }
        }
        break;
    }
}

}
