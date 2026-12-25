/* unit_09D1C9C0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C9C0_em01.
 * Same shape as func_09D214D8_em14 (src/overlays/em14/unit_09D214D8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1C9C0_em01 (em01.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern char D_09D35660_em01[];

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD9DD0(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1A350_em01(Unk089BBE7C *, s16, s32);
void func_09D1C9C0_em01(Unk089BBE7C *p);
}

void func_09D1C9C0_em01(Unk089BBE7C *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AD9DD0(p, D_09D35660_em01);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D35660_em01) == 1) {
            p->unk1D5 += 1;
            func_08865A9C(p, 0x20000);
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
