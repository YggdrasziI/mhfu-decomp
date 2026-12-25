/* unit_09D1DB60: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DB60_em83.
 */
#include "unk_objects.h"

/* func_09D1DB60_em83 (em83.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern f32 func_09AD84C0(UnkObj_A *self);
extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1DB60_em83(Unk09AC46B0 *p, s32 a1, u8 a2) {
    s16 cur;

    p->unk280 = 0;
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0:
        cur = p->unk2E4;
        if (cur < (s16)(p->unk41E * func_09AD84C0((UnkObj_A *)p))) {
            a1 = 3;
            goto state3;
        }
        func_09AD9860((UnkObj_A *)p, 1000.0f, 500.0f, 0);
        if (p->unk637 == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
        }
        break;
    case 3:
    state3:
        func_09AD9860((UnkObj_A *)p, p->unk76C, 0.0f, 6);
        if (p->unk637 == 0) {
            p->unk414 = (p->unk322 % 120 + 180) / 2;
            if (p->unk414 > 300) {
                p->unk414 = 300;
            }
        }
        break;
    case 6:
        func_09AD9860((UnkObj_A *)p, 1000.0f, 500.0f, 2);
        break;
    case 7:
        func_09AD9860((UnkObj_A *)p, 1000.0f, 500.0f, 2);
        p->unk76C = 2000.0f;
        break;
    case 8:
    case 9:
    case 12:
    case 13:
        func_09AD9860((UnkObj_A *)p, 1000.0f, 500.0f, 2);
        p->unk76C = 1000.0f;
        break;
    case 14:
        func_09AD9860((UnkObj_A *)p, 1000.0f, 500.0f, 2);
        p->unk76C = 2500.0f;
        break;
    case 1:
    case 2:
    case 4:
    case 5:
    case 10:
    case 11:
    case 15:
    case 16:
        break;
    }
    func_09AC8690((UnkObj_A *)p, 1, a1, a2);
}
