/* func_09D1B988_em20 (em20.ovl, ULES01213) */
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
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);
void func_09D1B988_em20(Unk089BBA8C *p, u16 a1, u8 a2);
}

void func_09D1B988_em20(Unk089BBA8C *p, u16 a1, u8 a2) {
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
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 1:
        p->unk4B5 = 1;
        return;
    case 3:
        if (p->unk4B9 == 1) {
            a1 = 5;
        }
        break;
    case 8:
    case 12:
    case 14:
        p->unk4B0 = 0.8f;
    case 2:
    case 4:
    case 10:
    case 11:
    case 13:
        if (p->unk50A == 0) {
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        } else {
            func_09AD9860(p, 1000.0f, 500.0f, 2);
            p->unk414 = (s32)p->unk76C / 7;
        }
        break;
    case 6:
    state6:
        if (p->unk50A == 0) {
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        } else {
            func_09AD9860(p, p->unk76C, 0.0f, 6);
            p->unk414 = (s32)p->unk76C / 7;
        }
        if (p->unk414 > 300) {
            p->unk414 = 300;
        }
        break;
    case 15:
        if (p->unk50A == 0) {
            p->unk637 = 0;
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        } else {
            func_09AD9860(p, 1000.0f, -500.0f, 2);
            p->unk414 = (s32)p->unk76C / 7;
        }
        break;
    case 9:
    default:
        return;
    case 5:
    case 7:
        break;
    }
    func_09AC8690(p, 1, a1, a2);
}
