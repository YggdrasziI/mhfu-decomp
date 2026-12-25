/* unit_09D1EDB0: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EDB0_em40.
 * Same code as func_09D1F480_em20 (src/overlays/em20/unit_09D1F480.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09D1CDD8_em40(Unk09AC46B0 *, u8);
extern void func_09D1C988_em40(Unk089BB798 *, u8);
extern s32 func_09D1CCA0_em40(Unk089BB798 *);
void func_09D1EDB0_em40(Unk089BB798 *p);
}

void func_09D1EDB0_em40(Unk089BB798 *p) {
    Unk089BB798_790 *q = &p->unk790;
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        func_09D1C988_em40(p, 2);
        q->unk18 = 0;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 38.0f)) {
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 2;
            func_09D1CCA0_em40(p);
        }
        break;
    case 2:
        if (func_09D1CCA0_em40(p) != 0) {
            p->unk1D5 += 1;
            func_09D1CDD8_em40(p, 0);
        }
        break;
    }
}
