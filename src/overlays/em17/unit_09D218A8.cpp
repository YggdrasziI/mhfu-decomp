/* unit_09D218A8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D218A8_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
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

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09D1E1C8_em17(Unk09AC46B0 *, s32);
extern void func_09D1E7F8_em17(Unk09AC46B0 *);

void func_09D218A8_em17(Unk09AC46B0 *p) {
    Unk089BBB88_790 *q = (Unk089BBB88_790 *)p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        q->unk54 = 0x100;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        q->unk18 = 0;
        break;
    case 1:
        func_09D1E1C8_em17(p, 1);
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            ((Obj *)(UnkObj_A *)p)->vfunc_88(2, 1, 1);
        }
        func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 1);
        if (p->unk414 == 0x12C) {
            func_09D1E7F8_em17(p);
        }
        break;
    case 2:
        func_09D1E1C8_em17(p, 1);
        func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 1);
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}

}
