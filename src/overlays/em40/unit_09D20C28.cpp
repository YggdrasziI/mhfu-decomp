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
void func_08865E40(UnkObj_A *p);
void func_09D1C988_em40(UnkObj_A *p, u8 a);
s32 func_09D1CCA0_em40(UnkObj_A *p);

void func_09D20C28_em40(char *p) {
    char *q = p + 0x790;
    s32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x5A, 0, 0);
        func_09D1C988_em40((UnkObj_A *)p, 9);
        q[0x18] = 0;
        break;
    case 1:
        v = *(s32 *)(p + 0x1F0);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F0) = v - *(s32 *)(q + 0x40);
            } else {
                *(s32 *)(p + 0x1F0) = v + *(s32 *)(q + 0x40);
            }
            *(s32 *)(p + 0x1F0) = *(u16 *)(p + 0x1F0);
        }
        v = *(s32 *)(p + 0x1F8);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F8) = v - *(s32 *)(q + 0x48);
            } else {
                *(s32 *)(p + 0x1F8) = v + *(s32 *)(q + 0x48);
            }
            *(s32 *)(p + 0x1F8) = *(u16 *)(p + 0x1F8);
        }
        if ((u8)func_09D1CCA0_em40((UnkObj_A *)p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40((UnkObj_A *)p);
            *(s32 *)(p + 0x414) = 300;
            func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
            ((Obj *)p)->v88(2, 1, 1);
        }
        break;
    case 2:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(s32 *)(p + 0x414) = 300;
            func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
            if (*(u8 *)(p + 0x6DB) != 0) {
                ((Obj *)p)->v88(2, 1, 1);
            }
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

}
