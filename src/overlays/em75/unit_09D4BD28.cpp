/* unit_09D4BD28: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4BD28_em75.
 */
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern F2 D_09D612E8_em75;
extern f32 D_09D612F0_em75;
extern F2 D_09D612F8_em75;
extern f32 D_09D61300_em75;
extern F2 D_09D61308_em75;
extern f32 D_09D61310_em75;
extern F2 D_09D61318_em75;
extern f32 D_09D61320_em75;
extern F2 D_09D61328_em75;
extern f32 D_09D61330_em75;
extern s32 __ptmf_test(f32 *);

void Unk089BF3B4::func_09D4BD28_em75(char *e) {
    switch (this->unkD) {
    case 0x27:
        switch (this->unk89) {
        case 0:
            switch (*(u16 *)(e + 0x324)) {
            case 0x3EC:
                this->unk89 += 1;
                this->unk1D = 0x1E;
                break;
            case 0x3F1:
                this->unk89 += 1;
                this->unk1D = 0x3C;
                break;
            default:
                this->unk1D = 0x63;
                break;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x28:
        switch (this->unk89) {
        case 0:
            switch (*(u16 *)(e + 0x324)) {
            case 0x410:
                this->unk89 += 1;
                this->unk1D = 0x14;
                break;
            default:
                this->unk1D = 0x63;
                break;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x63:
        if (*(u16 *)(e + 0x324) == 0x43C || *(u16 *)(e + 0x324) == 0x43F) {
            this->unk1D = 0x63;
        }
        break;
    case 0x64:
        switch (this->unk89) {
        case 0:
            switch (*(u16 *)(e + 0x324)) {
            case 0x43E:
                this->unk89 += 1;
                this->unk1D = 0xA;
                break;
            default:
                this->unk1D = 0x63;
                break;
            }
            break;
        case 1:
            break;
        }
        break;
    }
    switch (this->unkD) {
    case 0x27:
        if ((*(u16 *)(e + 0x324) != this->unkC2 && *(u16 *)(e + 0x324) != 0x3EC && *(u16 *)(e + 0x324) != 0x3F1) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D612E8_em75.a;
                pm.b = D_09D612E8_em75.b;
                pm.c = D_09D612F0_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    this->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    case 0x28:
        if ((*(u16 *)(e + 0x324) != this->unkC2 && *(u16 *)(e + 0x324) != 0x410) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D612F8_em75.a;
                pm.b = D_09D612F8_em75.b;
                pm.c = D_09D61300_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    this->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    case 0x63:
        if ((*(u16 *)(e + 0x324) != 0x43C && *(u16 *)(e + 0x324) != 0x43F) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D61308_em75.a;
                pm.b = D_09D61308_em75.b;
                pm.c = D_09D61310_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    this->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    case 0x64:
        if ((*(u16 *)(e + 0x324) != this->unkC2 && *(u16 *)(e + 0x324) != 0x43E) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D61318_em75.a;
                pm.b = D_09D61318_em75.b;
                pm.c = D_09D61320_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    this->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    default:
        if (*(u16 *)(e + 0x324) != this->unkC2 || this->unk14 == 0) {
            this->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D61328_em75.a;
                pm.b = D_09D61328_em75.b;
                pm.c = D_09D61330_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    this->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    }
}

}
