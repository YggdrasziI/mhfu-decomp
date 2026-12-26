/* unit_09D1F2D8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F2D8_em40.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1C988_em40(Unk089BB798 *, u8);
extern u8 func_09D1CCA0_em40(Unk089BB798 *);
extern void func_09D1CDC8_em40(Unk089BB798 *);
void func_09D1F2D8_em40(Unk089BB798 *p);
}

void func_09D1F2D8_em40(Unk089BB798 *p) {
    Unk089BB798_790 *q = &p->unk790;
    f32 v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x12, 0, 0);
        func_08865E40(p);
        func_09D1C988_em40(p, 2);
        q->unk18 = 0;
        q->unk44 = 0x100;
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 50.0f) != 0) {
            if (func_08864408(&p->unk80, 0, 114.0f) == 0) {
                func_09AD9B50(p, (u16)q->unk44, 1);
            }
        }
        if (func_08864408(&p->unk80, 0, 30.0f)) {
            p->unk280 = 2;
            func_09D1CCA0_em40(p);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if (func_09D1CCA0_em40(p) != 0 && p->unk200.y <= 800.0f + p->unk2CC) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0xB, 0, 0);
            func_08865E40(p);
            v = (p->unk2CC - p->unk200.y) / 30.0f;
            p->unk240.y = v;
            if (v >= 0.0f) {
                *(s32 *)&p->unk240.y = 0xC1200000;
            }
        }
        break;
    case 3:
        q->unk30 = 0;
        q->unk34 = p->unk1F4;
        q->unk38 = 0;
        func_09AC8CF8(p, (char *)&q->unk30);
        if (p->unk200.y <= p->unk2CC) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x13, 0, 0);
            p->unk280 = 0;
            p->unk200.y = p->unk2CC;
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            q->unk6 = 0x96;
            p->unk1D5 += 1;
            func_09D1CDC8_em40(p);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
