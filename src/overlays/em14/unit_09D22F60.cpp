/* unit_09D22F60: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22F60_em14.
 * Same code as func_09D22D28_em14 (src/overlays/em14/unit_09D22D28.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22F60_em14 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern char D_09D2AFD8_em14[];

extern void func_09AD9DD0(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1FAF0_em14(Unk089BBD80 *);
void func_09D22F60_em14(Unk089BBD80 *p);
}

void func_09D22F60_em14(Unk089BBD80 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 4;
        p->unk410 &= ~2;
        func_09AD9DD0(p, D_09D2AFD8_em14);
        break;
    case 1:
        p->unk4B0 = 10.0f;
        if ((u8)func_09AD9DE0(p, D_09D2AFD8_em14) == 1) {
            p->unk1D5 += 1;
            func_09D1FAF0_em14(p);
        }
        break;
    }
}
