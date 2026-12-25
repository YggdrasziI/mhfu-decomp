/* unit_09D4B718: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4B718_em75.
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

extern F2 D_09D61278_em75;
extern f32 D_09D61280_em75;
extern s32 __ptmf_test(f32 *);
extern Unk09C121B0 *D_09C121B0;
extern void func_09D4B828_em75(char *, char *);
extern void func_09D4BD28_em75(char *, char *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D4B718_em75(char *o) {
    char *e;

    e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    if (e == 0) {
        *(u8 *)(o + 0x14) = 0;
        {
            F3 pm;
            pm.a = D_09D61278_em75.a;
            pm.b = D_09D61278_em75.b;
            pm.c = D_09D61280_em75;
            if (__ptmf_test((f32 *)&pm) != 0) {
                *(PMF *)(o + 0x78) = *(PMF *)&pm;
            }
        }
        return;
    }
        switch (*(u8 *)(e + 0x1E8)) {
        case 0x4B:
        case 0x51:
            func_09D4B828_em75(o, e);
            break;
        case 0x4C:
        case 0x58:
            func_09D4BD28_em75(o, e);
            break;
        }
}

}
