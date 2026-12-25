/* unit_09D1FCA8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FCA8_em59.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1FCA8_em59 (em59.ovl, ULES01213) */
#pragma optimize_for_size off
/* C++ for the virtual calls (vtable +0x88). */

typedef int s32;
typedef unsigned int u32;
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
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1DFA8_em59(Unk09AC46B0 *);

void func_09D1FCA8_em59(Unk09AC46B0 *p) {
    Unk089BF0D8_790 *q = (Unk089BF0D8_790 *)p->unk790;
    f32 d;
    f32 v;

    if (p->unk299 == 0x1D) {
        p->unk35E = 5;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        p->unk1F0 = 0;
        p->unk1F8 = 0;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        func_08865E40((UnkObj_A *)p);
        *(s32 *)&p->unk244 = 0xC1200000;
        q->unk10 = 0;
        q->unk30 = 0;
        q->unk38 = 0;
        d = p->unk204 - (1000.0f + p->unk2CC);
        if (d > 0.0f) {
            do {
                v = p->unk244 - 0.75f;
                d += v;
                p->unk244 = v;
            } while (!(d <= 0.0f) && !(v < -200.0f));
        }
        if (p->unk299 == 0x1D) {
            p->unk769 = 0x64;
        }
        break;
    case 1:
        q->unk34 = p->unk1F4;
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk30);
        if (p->unk244 < -10.0f) {
            p->unk244 += 0.75f;
        }
        if (p->unk2CC + 500.0f * p->unk224 > p->unk204) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x11, 0, 0);
            p->unk204 = p->unk2CC;
            p->unk1F0 = 0;
            p->unk1F8 = 0;
            p->unk280 = 0;
            func_08812F90(D_089CBBE4, 1, (UnkObj_A *)p);
        }
        break;
    case 2:
        if ((bool)(p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1D5 += 1;
            if (p->unk299 == 0x1D) {
                ((Obj *)(UnkObj_A *)p)->vfunc_88(0, 0x23, 1);
            } else {
                func_09D1DFA8_em59(p);
            }
        }
        break;
    case 3:
        if (p->unk6DB != 0) {
            ((Obj *)(UnkObj_A *)p)->vfunc_88(0, 0x23, 1);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
}
