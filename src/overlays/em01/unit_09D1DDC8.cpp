/* unit_09D1DDC8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DDC8_em01.
 */
#include "unk_ui.h"
#include "unk_objects.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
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

extern char D_09D355A0_em01[];
extern Unk089CBBEC *D_089CBBEC;

void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
void func_08865E40(UnkObj_A *p);
u16 func_09AC8AF0(UnkObj_A *p, Vec *a, Vec *b);
void func_09AD8880(UnkObj_A *p, s32 id, char *tbl);
void func_09AC8CF8(UnkObj_A *p, char *q);
void func_09ACFC00(Unk09AC46B0 *p, Vec *out);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09ACFE38(Unk09AC46B0 *p);
void func_08844390(Unk089CBBEC *a, Unk09AC46B0 *p);
void func_09AB9070(UnkObj_A *p, Vec *v);

}

extern "C" void func_09D1DDC8_em01(Unk09AC46B0 *p) {
    char *s = p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x48) = 0;
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 20.0f;
        func_09ACFC00(p, (Vec *)&p->unk5D0);
        break;
    case 1:
        func_09AC8CF8((UnkObj_A *)p, (char *)&p->unk1F0);
        if (p->unk204 > 500.0f + p->unk2CC) {
            if (p->unk244 < 100.0f) {
                p->unk244 += 0.75f;
            }
        }
        if (p->unk204 >= p->unk5D4) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            p->unk410 &= ~2;
            func_08865E40((UnkObj_A *)p);
            p->unk248 = 50.0f;
            func_09AC5228((UnkObj_A *)p, 0xC, 0, 0);
            *(u8 *)(s + 0x18) = 1;
        }
        break;
    case 2:
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880((UnkObj_A *)p, 0x4E1, D_09D355A0_em01);
        *(s32 *)(s + 0x40) = p->unk1F0;
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        if ((u8)func_09C40040(p->unk29A, (Vec *)&p->unk200) == 0) {
            p->unk1D5 += 1;
        }
        break;
    case 3:
        p->unk1D5 += 1;
        break;
    case 4:
        p->unk1D5 += 1;
        p->unk414 = 600;
        func_09ACFE38(p);
        if (p->unk2E0 == p->unk540 || p->unk540 == 0xFFFF) {
            func_08844390(D_089CBBEC, p);
            ((Obj *)(UnkObj_A *)p)->v88(2, 9, 1);
        } else {
            if (p->unk6DB != 0) {
                p->unk504 = p->unk2E0 = p->unk540;
                p->unk506 = 3;
                func_09AB9070((UnkObj_A *)p, (Vec *)&p->unk5D0);
            }
            ((Obj *)(UnkObj_A *)p)->v88(2, 0xD, 1);
            func_08844390(D_089CBBEC, p);
        }
        break;
    case 5:
        if (p->unk6DB != 0) {
            p->unk1D5 = 4;
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
