/* unit_09D1DFE8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DFE8_em59.
 */
#include "unk_objects.h"

/* func_09D1DFE8_em59: same reset as func_09D1DFA8_em59 with state 2, then the
 * virtual method at vtable +0x88 with (2, 2 / 15 / 3, 0) for kind 0 / 1 / 2.
 * C++ for the virtual call. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {
void func_09D1DFE8_em59(Unk09AC46B0 *p, u8 kind) {
    p->unk410 &= ~2;
    p->unk4B5 = 1;
    p->unk4B0 = 1.0f;
    p->unk280 = 2;
    switch (kind) {
    case 0:
        ((Obj *)(UnkObj_A *)p)->vfunc_88(2, 2, 0);
        break;
    case 1:
        ((Obj *)(UnkObj_A *)p)->vfunc_88(2, 15, 0);
        break;
    case 2:
        ((Obj *)(UnkObj_A *)p)->vfunc_88(2, 3, 0);
        break;
    }
}
}
