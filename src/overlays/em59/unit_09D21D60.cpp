/* unit_09D21D60: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21D60_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {

void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
void func_08865E40(UnkObj_A *p);
u16 func_09AC8AF0(UnkObj_A *p, Vec *a, Vec *b);
void func_09AC8CF8(UnkObj_A *p, char *q);
void func_09D1DFE8_em59(Unk089BF0D8 *p, u8 a);

void func_09D21D60_em59(Unk089BF0D8 *p) {
    Unk089BF0D8_790 *q = &p->unk790;
    Vec v; /* passed without being written, as in the original */

    if (p->unk299 == 0x1A) {
        p->unk35E = 5;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0x12, 0, 0);
        q->unk10 = 0;
        q->unk30 = 0;
        q->unk38 = 0;
        func_08865E40(p);
        p->unk240.y = 20.0f;
        if (p->unk299 == 0x1A) {
            p->unk769 = 100;
        }
        break;
    case 1:
        q->unk34 = func_09AC8AF0(p, &p->unk200, &v);
        func_09AC8CF8(p, (char *)&q->unk30);
        if (--p->unk414 <= 0 ||
            p->unk200.y > 1000.0f + p->unk5D0.y) {
            p->unk1D5 += 1;
            func_08865E40(p);
            if (p->unk299 == 0x1A) {
                p->vfunc_88(2, 0x1B, 1);
            } else {
                func_09D1DFE8_em59(p, 0);
            }
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            p->vfunc_88(2, 0x1B, 1);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}

}
