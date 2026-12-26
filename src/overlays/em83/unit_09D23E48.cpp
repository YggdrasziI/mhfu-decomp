/* unit_09D23E48: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23E48_em83.
 * C++ for the virtual calls.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D1E8D0_em83(Unk089BB4A4 *, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
extern s32 func_09D28EA0_em83(Unk089BB4A4 *p, u8 flag);
}

extern "C" void func_09D23E48_em83(Unk089BB4A4 *p) {
    Unk089BB4A4_790 *w = &p->unk790;

    p->unk4B6 = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x7E, 0, 0);
        func_09D1E958_em83(p, 2, 0);
        p->unk250.x = 0.0f;
        p->unk250.y = -10.0f;
        p->unk250.z = 0.0f;
        w->unk20 = 0;
        w->unk28 = 0;
        break;
    case 1:
        w->unk24 = p->unk1F4;
        func_09AC8DE0(p, &w->unk20);
        if (p->unk200.y >= p->unk2A0) {
            p->unk280 = 2;
        } else {
            p->unk280 = 4;
        }
        if ((u8)func_09D28EA0_em83(p, 1) == 1) {
            if (p->unk200.y < p->unk2A0) {
                p->unk280 = 4;
                p->unk200.y = p->unk2A0;
                func_09D1E8D0_em83(p, 0);
            }
        } else if (p->unk200.y < p->unk2CC) {
            p->unk1D5++;
            p->unk280 = 0;
            p->unk200.y = p->unk2CC;
            p->vfunc_88(4, 0x10, 3);
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            p->unk280 = 0;
            p->unk200.y = p->unk2CC;
            p->vfunc_88(4, 0x10, 3);
        }
        break;
    }
}
