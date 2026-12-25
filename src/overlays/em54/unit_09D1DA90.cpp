/* unit_09D1DA90: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DA90_em54.
 */
#include "unk_nodes.h"
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern F2 D_09D37458_em54;
extern f32 D_09D37460_em54;
extern F2 D_09D37468_em54;
extern f32 D_09D37470_em54;
extern F2 D_09D37478_em54;
extern f32 D_09D37480_em54;
extern F2 D_09D37488_em54;
extern f32 D_09D37490_em54;
extern F2 D_09D37498_em54;
extern f32 D_09D374A0_em54;
extern s32 __ptmf_test(f32 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D1DA90_em54(Unk09C18FD0_502C *o) {
    char *e;

    e = get_entry(D_09C121B0, o->unk15);
    switch (o->unkD) {
    case 8:
        o->unk1D = 0x63;
        break;
    case 9:
        switch (o->unk89) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x3F6) {
                o->unk89 += 1;
                o->unk1D = 0x1F;
            } else {
                o->unk1D = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x19:
        o->unk1D = 0x63;
        break;
    case 0x1A:
        switch (o->unk89) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x3F6) {
                o->unk89 += 1;
                o->unk1D = 1;
            } else {
                o->unk1D = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x1D:
    case 0x24:
        switch (o->unk89) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x434) {
                o->unk89 += 1;
                o->unk1D = 0xC;
            } else {
                o->unk1D = 0x63;
            }
            break;
        case 1:
            break;
        }
        break;
    }
    switch (o->unkD) {
    case 8:
        if (*(u8 *)(e + 0x1E8) == 0x40) {
            if ((*(u16 *)(e + 0x324) != 0x435 && *(u16 *)(e + 0x324) != 0x436 && *(u16 *)(e + 0x324) != 0x437) || o->unk14 == 0) {
                o->unk14 = 0;
                {
                    F3 pm;
                    pm.a = D_09D37458_em54.a;
                    pm.b = D_09D37458_em54.b;
                    pm.c = D_09D37460_em54;
                    if (__ptmf_test((f32 *)&pm) != 0) {
                        o->unk78 = *(PMF *)&pm;
                    }
                }
            }
        } else {
            if ((*(u16 *)(e + 0x324) != 0x3FD && *(u16 *)(e + 0x324) != 0x3FE && *(u16 *)(e + 0x324) != 0x3FF) || o->unk14 == 0) {
                o->unk14 = 0;
                {
                    F3 pm;
                    pm.a = D_09D37468_em54.a;
                    pm.b = D_09D37468_em54.b;
                    pm.c = D_09D37470_em54;
                    if (__ptmf_test((f32 *)&pm) != 0) {
                        o->unk78 = *(PMF *)&pm;
                    }
                }
            }
        }
        break;
    case 9:
    case 0x1A:
        if ((*(u16 *)(e + 0x324) != 0x3F4 && *(u16 *)(e + 0x324) != 0x3F5 && *(u16 *)(e + 0x324) != 0x3F6) || o->unk14 == 0) {
            o->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D37478_em54.a;
                pm.b = D_09D37478_em54.b;
                pm.c = D_09D37480_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    o->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    case 0x1D:
    case 0x24:
        if ((*(u16 *)(e + 0x324) != 0x411 && *(u16 *)(e + 0x324) != 0x409 && *(u16 *)(e + 0x324) != 0x434) || o->unk14 == 0) {
            o->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D37488_em54.a;
                pm.b = D_09D37488_em54.b;
                pm.c = D_09D37490_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    o->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    default:
        if ((*(u16 *)(e + 0x324) != *(s16 *)&o->unkC2) || o->unk14 == 0) {
            o->unk14 = 0;
            {
                F3 pm;
                pm.a = D_09D37498_em54.a;
                pm.b = D_09D37498_em54.b;
                pm.c = D_09D374A0_em54;
                if (__ptmf_test((f32 *)&pm) != 0) {
                    o->unk78 = *(PMF *)&pm;
                }
            }
        }
        break;
    }
}

}
