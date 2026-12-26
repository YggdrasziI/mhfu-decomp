/* unit_09D1D1D8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D1D8_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D1D8_em01 (em01.ovl, ULES01213): byte state machine at +0x1D5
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
void func_09D2EB80_em01(Unk089BBE7C *p, s32 idx);
void func_09D1A3D0_em01(Unk089BBE7C *p, u8 a1);

}

extern "C" void func_09D1D1D8_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *s;

    s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        s->unk54 = 0x100;
        func_09AC5228(p, 0xF, 0, 0);
        s->unk18 = 0;
        break;
    case 1:
        func_09D2EB80_em01(p, 1);
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            p->vfunc_88(2, 1, 1);
        }
        func_09AD9B50(p, (u16)s->unk54, 1);
        if (p->unk414 == 300) {
            func_09D1A3D0_em01(p, 0);
        }
        break;
    case 2:
        func_09D2EB80_em01(p, 1);
        func_09AD9B50(p, (u16)s->unk54, 1);
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
