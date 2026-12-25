/* unit_09D21D60: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21D60_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
u16 func_09AC8AF0(UnkObj_A *p, Vec *a, Vec *b);
void func_09AC8CF8(UnkObj_A *p, char *q);
void func_09D1DFE8_em59(Unk09AC46B0 *p, u8 a);

void func_09D21D60_em59(Unk09AC46B0 *p) {
    Unk089BF0D8_790 *q = (Unk089BF0D8_790 *)p->unk790;
    Vec v; /* passed without being written, as in the original */

    if (p->unk299 == 0x1A) {
        p->unk35E = 5;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        q->unk10 = 0;
        q->unk30 = 0;
        q->unk38 = 0;
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 20.0f;
        if (p->unk299 == 0x1A) {
            p->unk769 = 100;
        }
        break;
    case 1:
        q->unk34 = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, &v);
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk30);
        if (--p->unk414 <= 0 ||
            p->unk204 > 1000.0f + p->unk5D4) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            if (p->unk299 == 0x1A) {
                ((Obj *)(UnkObj_A *)p)->v88(2, 0x1B, 1);
            } else {
                func_09D1DFE8_em59(p, 0);
            }
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            ((Obj *)(UnkObj_A *)p)->v88(2, 0x1B, 1);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}

}
