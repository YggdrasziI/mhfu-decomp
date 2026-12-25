/* unit_09D1E2C0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E2C0_em01.
 */
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E2C0_em01 (em01.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 4). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern char D_09D355A0_em01[];
extern Unk089CBBEC *D_089CBBEC;

void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
void func_08865E40(UnkObj_A *p);
void func_09ACFC00(Unk09AC46B0 *p, char *out);
u8 func_09AD9B50(UnkObj_A *p, u16 a1, s32 a2);
void func_09D2EB80_em01(Unk089BBE7C *p, s32 idx);
u16 func_09AC8AF0(UnkObj_A *p, char *a, char *b);
void func_09AD8880(Unk09AC46B0 *p, s32 id, char *tbl);
void func_09AC8CF8(UnkObj_A *p, char *q);
s32 func_09C40040(u16 idx, char *pos);
void func_09ACFE38(Unk09AC46B0 *p);
void func_08844390(Unk089CBBEC *a, Unk09AC46B0 *p);
void func_09D1A3D0_em01(Unk09AC46B0 *p, u8 a1);
void func_09D1E2C0_em01(Unk089BBE7C *p);
}

void func_09D1E2C0_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *s;

    s = &p->unk790;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        s->unk54 = 0x100;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        p->unk280 = 2;
        func_08865E40((UnkObj_A *)p);
        func_09ACFC00(p, (char *)&p->unk5D0);
        s->unk18 = 1;
        break;
    case 1:
        func_09AD9B50((UnkObj_A *)p, (u16)s->unk54, 1);
        func_09D2EB80_em01(p, 1);
        p->unk204 += 100.0f;
        if (p->unk204 >= p->unk5D4) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        p->unk1D5 += 1;
        p->unk248 = 50.0f;
        func_09AC5228((UnkObj_A *)p, 0xC, 0, 0);
    case 3:
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880(p, 0x4E1, D_09D355A0_em01);
        s->unk40 = p->unk1F0;
        s->unk44 = p->unk1F4;
        s->unk48 = 0;
        func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk40);
        if ((u8)func_09C40040(p->unk29A, (char *)&p->unk200) == 0) {
            p->unk1D5 += 1;
        }
        break;
    case 4:
        p->unk1D5 += 1;
        func_09ACFE38(p);
        func_08844390(D_089CBBEC, p);
        if (p->unk29A == 0xF) {
            p->unk29A = 0x13;
        } else {
            p->unk29A = 0xF;
        }
        func_09D1A3D0_em01((Unk09AC46B0 *)(UnkObj_A *)p, 1);
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
