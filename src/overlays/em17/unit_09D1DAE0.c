/* unit_09D1DAE0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DAE0_em17.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern f32 func_09AD84C0(UnkObj_A *self);
extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09AD37F8(UnkObj_A *p, s16 n);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1DAE0_em17(Unk09AC46B0 *p, s32 a1, u8 a2) {
    s16 cur;

    p->unk280 = 0;
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0:
    case 5:
    case 13:
    case 14:
        switch ((u16)a1) {
        case 0:
        case 5:
        case 14:
            cur = p->unk2E4;
            if (cur < (s16)(p->unk41E * func_09AD84C0((UnkObj_A *)p))) {
                a1 = 6;
                goto state6;
            }
            break;
        case 13:
            p->unk523 = 1;
            p->unk4B4 = 5;
            p->unk35E = 5;
            p->unk2BA = 5;
            break;
        }
        func_09AD9860((UnkObj_A *)p, 1000.0f, 500.0f, 0);
        if (p->unk6DB != 0 && p->unk506 == 0) {
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 16:
        func_09AD9860((UnkObj_A *)p, 1000.0f, 700.0f, 0);
        if (p->unk6DB != 0 && p->unk506 == 0) {
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 17:
        func_09AD9860((UnkObj_A *)p, 1000.0f, 700.0f, 0);
        if (p->unk6DB != 0 && p->unk506 == 0) {
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 1:
        p->unk4B5 = 1;
        return;
    case 15:
        p->unk4B0 = 1.28f;
        func_09AD9860((UnkObj_A *)p, 200.0f, 0.0f, 2);
        if (p->unk50A == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 4:
        func_09AD9860((UnkObj_A *)p, 300.0f, 0.0f, 2);
        if (p->unk50A == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 6:
    state6:
        func_09AD9860((UnkObj_A *)p, 0.0f, 0.0f, 6);
        if (p->unk50A == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 8:
        p->unk4B0 = 1.2f;
        func_09AD9860((UnkObj_A *)p, 300.0f, 300.0f, 2);
        if (p->unk50A == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 9:
        func_09AD37F8((UnkObj_A *)p, p->unk570);
        break;
    case 12:
        p->unk523 = 1;
        p->unk4B4 = 5;
        p->unk35E = 5;
        p->unk2BA = 5;
        break;
    }
    func_09AC8690((UnkObj_A *)p, 1, a1, a2);
}
