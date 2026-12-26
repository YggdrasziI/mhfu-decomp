/* unit_09D1F1A0: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F1A0_em40.
 * Same code as func_09D1D1D8_em01 (src/overlays/em01/unit_09D1D1D8.cpp) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1F1A0_em40 (em01.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2); C++ for the virtual call at vtable +0x88. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
u8 func_09AD9B50(UnkObj_A *p, u16 a1, s32 a2);
void func_09D1C880_em40(Unk089BB798 *p, s32 idx);
void func_09D1CDD8_em40(Unk089BB798 *p, u8 a1);

}

extern "C" void func_09D1F1A0_em40(Unk089BB798 *p) {
    Unk089BB798_790 *s;

    s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        s->unk44 = 0x100;
        func_09AC5228(p, 0xF, 0, 0);
        s->unk18 = 0;
        break;
    case 1:
        func_09D1C880_em40(p, 1);
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            p->vfunc_88(2, 1, 1);
        }
        func_09AD9B50(p, (u16)s->unk44, 1);
        if (p->unk414 == 300) {
            func_09D1CDD8_em40(p, 0);
        }
        break;
    case 2:
        func_09D1C880_em40(p, 1);
        func_09AD9B50(p, (u16)s->unk44, 1);
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
