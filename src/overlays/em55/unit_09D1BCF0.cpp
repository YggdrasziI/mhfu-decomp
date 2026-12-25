/* unit_09D1BCF0: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BCF0_em55.
 * Same code as func_09D1BC60_em55 (src/overlays/em55/unit_09D1BC60.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D1BCF0_em55 (em55.ovl, ULES01213)
 * Same shape as func_09D1C9C0_em01 (src/overlays/em01/unit_09D1C9C0.c) with other fields.
 */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern char D_09D2A360_em55[];

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD9DD8(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1B0F0_em55(Unk09AC46B0 *self);
void func_09D1BCF0_em55(Unk09AC46B0 *p);
}

void func_09D1BCF0_em55(Unk09AC46B0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 1;
        func_09AD9DD8(p, D_09D2A360_em55);
        p->unk769 = 0x1E;
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2A360_em55) == 1) {
            func_08865A9C(p, 0x20000);
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
