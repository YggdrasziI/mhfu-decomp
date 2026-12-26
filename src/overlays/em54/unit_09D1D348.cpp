/* unit_09D1D348: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D348_em54.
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

void Unk089BEBD4::func_09D1D348_em54() {
    char *e;

    e = get_entry(D_09C121B0, this->unk15);
    switch (this->unkD) {
    case 8:
        this->unk1D = 0x63;
        break;
    case 9:
        switch (this->unk89) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x3F6) {
                this->unk89 += 1;
                this->unk1D = 0x1F;
            } else {
                this->unk1D = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x19:
        this->unk1D = 0x63;
        break;
    case 0x1A:
        switch (this->unk89) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x3F6) {
                this->unk89 += 1;
                this->unk1D = 1;
            } else {
                this->unk1D = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x1D:
        switch (this->unk89) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x409) {
                this->unk89 += 1;
                this->unk1D = 0x20;
            } else {
                this->unk1D = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    }
    switch (this->unkD) {
    case 8:
        if ((*(u16 *)(e + 0x324) != 0x3FD && *(u16 *)(e + 0x324) != 0x3FE && *(u16 *)(e + 0x324) != 0x3FF) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D36120_em54.a;
                pm.b = D_09D36120_em54.b;
                pm.c = D_09D36128_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    this->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    case 9:
    case 0x1A:
        if ((*(u16 *)(e + 0x324) != 0x3F4 && *(u16 *)(e + 0x324) != 0x3F5 && *(u16 *)(e + 0x324) != 0x3F6) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D36130_em54.a;
                pm.b = D_09D36130_em54.b;
                pm.c = D_09D36138_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    this->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    case 0x1D:
        if ((*(u16 *)(e + 0x324) != 0x411 && *(u16 *)(e + 0x324) != 0x409) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D36140_em54.a;
                pm.b = D_09D36140_em54.b;
                pm.c = D_09D36148_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    this->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    default:
        if ((*(u16 *)(e + 0x324) != this->unkC2) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D36150_em54.a;
                pm.b = D_09D36150_em54.b;
                pm.c = D_09D36158_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    this->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    }
}

}
