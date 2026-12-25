/* unit_09D1F1A0: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F1A0_em40.
 * Same code as func_09D1D1D8_em01 (src/overlays/em01/unit_09D1D1D8.cpp) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D1F1A0_em40 (em01.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2); C++ for the virtual call at vtable +0x88. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

/* Placeholder class; only the virtual method at vtable +0x88 is used. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
};

extern "C" {

void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
u8 func_09AD9B50(UnkObj_A *p, u16 a1, s32 a2);
void func_09D1C880_em40(UnkObj_A *p, s32 idx);
void func_09D1CDD8_em40(UnkObj_A *p, u8 a1);

}

extern "C" void func_09D1F1A0_em40(Unk09AC46B0 *p) {
    char *s;

    s = p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        *(s32 *)(s + 0x44) = 0x100;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        break;
    case 1:
        func_09D1C880_em40((UnkObj_A *)p, 1);
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            ((Obj *)(UnkObj_A *)p)->v88(2, 1, 1);
        }
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(s + 0x44), 1);
        if (p->unk414 == 300) {
            func_09D1CDD8_em40((UnkObj_A *)p, 0);
        }
        break;
    case 2:
        func_09D1C880_em40((UnkObj_A *)p, 1);
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(s + 0x44), 1);
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
