/* func_09D1B9F8_em40 (em40.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 func_09AD84C0(UnkObj_A *self);
extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09D1B9F8_em40(Unk089BB798 *p, s32 a1, u8 a2);
}

void func_09D1B9F8_em40(Unk089BB798 *p, s32 a1, u8 a2) {
    s16 cur;

    p->unk280 = 0;
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0:
        cur = p->unk2E4;
        if (cur < (s16)(p->unk41E * func_09AD84C0(p))) {
            a1 = 6;
            goto state6;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        if (p->unk6DB != 0 && p->unk506 == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 3:
        if (p->unk4B9 == 1) {
            a1 = 5;
        }
        break;
    case 2:
    case 4:
    case 10:
        func_09AD9860(p, 1000.0f, 500.0f, 2);
        if (p->unk50A == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 11:
        p->unk4B0 = 1.33f;
        func_09AD9860(p, 700.0f, 500.0f, 0);
        if (p->unk50A == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 12:
        p->unk4B0 = 1.33f;
        func_09AD9860(p, 500.0f, 1280.0f, 0);
        if (p->unk50A == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 6:
    state6:
        func_09AD9860(p, p->unk76C, 0.0f, 6);
        if (p->unk50A == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 1:
    case 8:
    case 9:
    default:
        return;
    case 5:
    case 7:
        break;
    }
    func_09AC8690(p, 1, a1, a2);
}
