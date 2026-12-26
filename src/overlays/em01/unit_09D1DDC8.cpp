/* unit_09D1DDC8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DDC8_em01.
 */
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off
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
u16 func_09AC8AF0(UnkObj_A *p, Vec *a, Vec *b);
void func_09AD8880(Unk09AC46B0 *p, s32 id, char *tbl);
void func_09AC8CF8(UnkObj_A *p, char *q);
void func_09ACFC00(Unk09AC46B0 *p, Vec *out);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09ACFE38(Unk09AC46B0 *p);
void func_08844390(Unk089CBBEC *a, Unk09AC46B0 *p);
void func_09AB9070(Unk09AC46B0 *p, Vec *v);

}

extern "C" void func_09D1DDC8_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0xF, 0, 0);
        s->unk18 = 0;
        s->unk40 = 0;
        s->unk48 = 0;
        func_08865E40(p);
        p->unk240.y = 20.0f;
        func_09ACFC00(p, &p->unk5D0);
        break;
    case 1:
        func_09AC8CF8(p, (char *)&p->unk1F0);
        if (p->unk200.y > 500.0f + p->unk2CC) {
            if (p->unk240.y < 100.0f) {
                p->unk240.y += 0.75f;
            }
        }
        if (p->unk200.y >= p->unk5D0.y) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            p->unk410 &= ~2;
            func_08865E40(p);
            p->unk240.z = 50.0f;
            func_09AC5228(p, 0xC, 0, 0);
            s->unk18 = 1;
        }
        break;
    case 2:
        p->unk76A = func_09AC8AF0(p, &p->unk200, &p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880(p, 0x4E1, D_09D355A0_em01);
        s->unk40 = p->unk1F0;
        s->unk44 = p->unk1F4;
        s->unk48 = 0;
        func_09AC8CF8(p, (char *)&s->unk40);
        if ((u8)func_09C40040(p->unk29A, &p->unk200) == 0) {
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
            p->vfunc_88(2, 9, 1);
        } else {
            if (p->unk6DB != 0) {
                p->unk504 = p->unk2E0 = p->unk540;
                p->unk506 = 3;
                func_09AB9070(p, &p->unk5D0);
            }
            p->vfunc_88(2, 0xD, 1);
            func_08844390(D_089CBBEC, p);
        }
        break;
    case 5:
        if (p->unk6DB != 0) {
            p->unk1D5 = 4;
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
