/* unit_09D21218: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21218_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
u16 func_09AC8AF0(UnkObj_A *p, Vec *a, Vec *b);
u8 func_09AD9B50(UnkObj_A *p, u16 a1, s32 a2);
void func_09D1DFE8_em59(Unk089BF0D8 *p, u8 a1);

void func_09D21218_em59(Unk089BF0D8 *p) {
    Unk089BF0D8_790 *s = &p->unk790;
    s32 done;

    if (p->unk299 == 0x1B) {
        p->unk35E = 5;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0x12, 0, 0);
        s->unk44 = 0x180;
        p->unk76A = func_09AC8AF0(p, &p->unk200, &p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        s->unk10 = 0;
        p->unk414 = 150;
        if (p->unk299 == 0x1B) {
            p->unk769 = 100;
        }
        break;
    case 1:
        done = (u8)func_09AD9B50(p, (u16)s->unk44, 1);
        if (--p->unk414 <= 0 || done != 0) {
            p->unk1D5 += 1;
            if (p->unk299 == 0x1B) {
                p->vfunc_88(2, 0x1C, 1);
            } else {
                func_09D1DFE8_em59(p, 0);
            }
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            p->vfunc_88(2, 0x1C, 1);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}

}
