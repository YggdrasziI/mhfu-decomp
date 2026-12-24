/* unit_09D23FF8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23FF8_em59.
 */
#include "unk_quest.h"

/* func_09D23FF8_em59: state 0 of the byte at +0x1D5 places the object at a
 * fixed position when func_0886A58C allows it; close to func_09D28BC0_em01
 * (src/overlays/em01/unit_09D28BC0.cpp). C++ for the
 * virtual call. */

#pragma exceptions off

#pragma optimize_for_size off

typedef int s32;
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
    char pad004[0x1D4 - 0x4];
    u8 b1D4; /* 0x1D4 */
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 ang[3]; /* 0x1F0 */
    char pad1FC[0x200 - 0x1FC];
    f32 f200; /* 0x200 */
    f32 f204; /* 0x204 */
    f32 f208; /* 0x208 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

s32 func_0886A58C(Unk08A62C7C *, Obj *o);

void func_09D23FF8_em59(Obj *o) {
    switch (o->state) {
    case 0:
        if (func_0886A58C(D_08A62C7C, o) != 0) {
            o->ang[1] = 0x4861;
            o->f200 = 3743.2f;
            o->f204 = 1010.0f;
            o->f208 = 11415.0f;
            o->vfunc_88(0, 1, 0);
        } else {
            o->b1D4 = 2;
        }
        break;
    case 1:
        break;
    }
}
}
