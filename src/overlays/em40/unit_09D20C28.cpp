/* unit_09D20C28: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C28_em40.
 * Same code as func_09D1F218_em01 (src/overlays/em01/unit_09D1F218.cpp) with other offsets
 * and the store to +0x414 before the call in state 1.
 */
#include "unk_objects.h"

/* func_09D20C28_em40 (em40.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2); C++ for the virtual call at vtable +0x88. */
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Placeholder class; only the virtual method at vtable +0x88 is used. */
extern "C" {

void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
void func_08865E40(UnkObj_A *p);
void func_09D1C988_em40(UnkObj_A *p, u8 a);
s32 func_09D1CCA0_em40(UnkObj_A *p);

void func_09D20C28_em40(Unk09AC46B0 *p) {
    char *q = p->unk790;
    s32 v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 2;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x5A, 0, 0);
        func_09D1C988_em40((UnkObj_A *)p, 9);
        q[0x18] = 0;
        break;
    case 1:
        v = p->unk1F0;
        if (v != 0) {
            if (v < 0x8000) {
                p->unk1F0 = v - *(s32 *)(q + 0x40);
            } else {
                p->unk1F0 = v + *(s32 *)(q + 0x40);
            }
            p->unk1F0 = *(u16 *)&p->unk1F0;
        }
        v = p->unk1F8;
        if (v != 0) {
            if (v < 0x8000) {
                p->unk1F8 = v - *(s32 *)(q + 0x48);
            } else {
                p->unk1F8 = v + *(s32 *)(q + 0x48);
            }
            p->unk1F8 = *(u16 *)&p->unk1F8;
        }
        if ((u8)func_09D1CCA0_em40((UnkObj_A *)p)) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            p->unk414 = 300;
            func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
            ((Unk09AC46B0 *)(char *)p)->vfunc_88(2, 1, 1);
        }
        break;
    case 2:
        if (--p->unk414 <= 0) {
            p->unk414 = 300;
            func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
            if (p->unk6DB != 0) {
                ((Unk09AC46B0 *)(char *)p)->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}

}
