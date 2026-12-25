/* unit_09D1BBD0: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BBD0_em55.
 * Same shape family as func_09D216C8_em14 (src/overlays/em14/unit_09D216C8.c).
 */
#include "unk_objects.h"

/* func_09D1BBD0_em55 (em55.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern char D_09D2A37C_em55[];

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD9DD0(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1B0F0_em55(Unk09AC46B0 *);
void func_09D1BBD0_em55(Unk09AC46B0 *p);
}

void func_09D1BBD0_em55(Unk09AC46B0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        func_09AD9DD0(p, D_09D2A37C_em55);
        p->unk769 = 0x1E;
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2A37C_em55) == 1) {
            func_08865A9C(p, 0x20000);
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
