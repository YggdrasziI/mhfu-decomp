/* unit_09D4BD28: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4BD28_em75.
 */
#include "unk_nodes.h"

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

void func_09D4BD28_em75(Unk09C18FD0_502C *o, char *e) {
    switch (o->unkD) {
    case 0x27:
        switch (o->unk89) {
        case 0:
            switch (*(u16 *)(e + 0x324)) {
            case 0x3EC:
                o->unk89 += 1;
                o->unk1D = 0x1E;
                break;
            case 0x3F1:
                o->unk89 += 1;
                o->unk1D = 0x3C;
                break;
            default:
                o->unk1D = 0x63;
                break;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x28:
        switch (o->unk89) {
        case 0:
            switch (*(u16 *)(e + 0x324)) {
            case 0x410:
                o->unk89 += 1;
                o->unk1D = 0x14;
                break;
            default:
                o->unk1D = 0x63;
                break;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x63:
        if (*(u16 *)(e + 0x324) == 0x43C || *(u16 *)(e + 0x324) == 0x43F) {
            o->unk1D = 0x63;
        }
        break;
    case 0x64:
        switch (o->unk89) {
        case 0:
            switch (*(u16 *)(e + 0x324)) {
            case 0x43E:
                o->unk89 += 1;
                o->unk1D = 0xA;
                break;
            default:
                o->unk1D = 0x63;
                break;
            }
            break;
        case 1:
            break;
        }
        break;
    }
    switch (o->unkD) {
    case 0x27:
        if ((*(u16 *)(e + 0x324) != *(s16 *)&o->unkC2 && *(u16 *)(e + 0x324) != 0x3EC && *(u16 *)(e + 0x324) != 0x3F1) || o->unk14 == 0) {
            o->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D612E8_em75.a;
                pm.b = D_09D612E8_em75.b;
                pm.c = D_09D612F0_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    o->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    case 0x28:
        if ((*(u16 *)(e + 0x324) != *(s16 *)&o->unkC2 && *(u16 *)(e + 0x324) != 0x410) || o->unk14 == 0) {
            o->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D612F8_em75.a;
                pm.b = D_09D612F8_em75.b;
                pm.c = D_09D61300_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    o->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    case 0x63:
        if ((*(u16 *)(e + 0x324) != 0x43C && *(u16 *)(e + 0x324) != 0x43F) || o->unk14 == 0) {
            o->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D61308_em75.a;
                pm.b = D_09D61308_em75.b;
                pm.c = D_09D61310_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    o->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    case 0x64:
        if ((*(u16 *)(e + 0x324) != *(s16 *)&o->unkC2 && *(u16 *)(e + 0x324) != 0x43E) || o->unk14 == 0) {
            o->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D61318_em75.a;
                pm.b = D_09D61318_em75.b;
                pm.c = D_09D61320_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    o->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    default:
        if (*(u16 *)(e + 0x324) != *(s16 *)&o->unkC2 || o->unk14 == 0) {
            o->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D61328_em75.a;
                pm.b = D_09D61328_em75.b;
                pm.c = D_09D61330_em75;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    o->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    }
}

}
